/*
 * XREFs of ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z
 *     ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall IconNameTable::Deserialize(IconNameTable *this, struct IStream *a2)
{
  int v4; // eax
  int Icons; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = StreamHelper_Read<int>((__int64)&v8, (__int64)a2);
  Icons = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      141LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v4);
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
  {
    return 0LL;
  }
  v7 = 26LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)(unsigned int)Icons);
  return (unsigned int)Icons;
}
