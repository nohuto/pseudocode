/*
 * XREFs of SHLoadIndirectStringInternal @ 0x18003BA50
 * Callers:
 *     SHLoadIndirectString @ 0x18003A7A0 (SHLoadIndirectString.c)
 *     RegLoadMUIStringW @ 0x18006AE10 (RegLoadMUIStringW.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180003DDC (-ResultFromKnownLastError@@YAJXZ.c)
 *     LoadStringByReference @ 0x180039C40 (LoadStringByReference.c)
 *     StrChrW @ 0x18003D860 (StrChrW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     StrDupW @ 0x18003FB90 (StrDupW.c)
 *     StrStrIW @ 0x18004AF60 (StrStrIW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     IsResourceManagerQueueIsResourceReferencePresent @ 0x1800B8470 (IsResourceManagerQueueIsResourceReferencePresent.c)
 */

__int64 __fastcall SHLoadIndirectStringInternal(unsigned __int16 *a1, unsigned __int16 *a2, unsigned int a3, ULONG *a4)
{
  __int64 cchBuffer; // rbp
  ULONG *pcchBufferOut; // r14
  signed int String; // ebx
  PWSTR v9; // rax
  WCHAR *v10; // rdi
  PWSTR v11; // rax
  PWSTR v12; // rax
  __int64 v14; // [rsp+40h] [rbp-48h] BYREF

  cchBuffer = a3;
  pcchBufferOut = a4;
  String = -2147024809;
  if ( a4 )
    *a4 = 0;
  if ( a1 )
  {
    if ( *a1 == 64 )
    {
      if ( a1[1] == 123
        && (unsigned __int8)IsResourceManagerQueueIsResourceReferencePresent()
        && (int)ResourceManagerQueueIsResourceReference(a1) >= 0 )
      {
        v14 = 0LL;
        String = ResourceManagerQueueGetString(a1, 0LL, 0LL, a2, cchBuffer, &v14);
        if ( pcchBufferOut )
          *pcchBufferOut = v14;
      }
      else
      {
        v9 = StrDupW(a1);
        v10 = v9;
        if ( !v9 )
          goto LABEL_23;
        v11 = StrChrW(v9 + 1, 0x3Fu);
        if ( v11 || (v11 = StrChrW(v10 + 1, 0x40u)) != 0LL )
          v10[(unsigned int)(v11 - v10)] = 0;
        v12 = StrStrIW(v10, L"shell32.dll");
        if ( !a2 )
          pcchBufferOut = 0LL;
        String = LoadStringByReference(v12 != 0LL ? 8 : 0, 0LL, v10, a2, cchBuffer, 0LL, pcchBufferOut)
               ? 0
               : ResultFromKnownLastError();
        LocalFree(v10);
        if ( String < 0 )
        {
LABEL_23:
          if ( (_DWORD)cchBuffer )
            *a2 = 0;
          return (unsigned int)-2147467259;
        }
      }
    }
    else
    {
      if ( a2 != a1 )
        StringCchCopyW(a2, a3, a1);
      return 0;
    }
  }
  return (unsigned int)String;
}
