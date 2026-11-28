/*
 * XREFs of ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z @ 0x1800D0720
 * Callers:
 *     <none>
 * Callees:
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1800D0868 (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z @ 0x1800D0AD0 (-ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall IconNameTable::Deserialize(IconNameTable *this, struct IStream *a2)
{
  int v4; // eax
  int Icons; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = StreamHelper_Read<int>(&v8);
  Icons = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v4,
      v8);
LABEL_7:
    v7 = 25LL;
    goto LABEL_9;
  }
  if ( v8 != 65537 )
  {
    OutputDebugStringW(L"Wrong version\r\n");
    Icons = -2147467259;
    goto LABEL_7;
  }
  Icons = IconNameTable::ReadIcons(this, a2);
  if ( Icons >= 0 )
    return 0LL;
  v7 = 26LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)(unsigned int)Icons,
    v8);
  return (unsigned int)Icons;
}
