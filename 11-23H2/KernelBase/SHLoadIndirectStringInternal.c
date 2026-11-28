/*
 * XREFs of SHLoadIndirectStringInternal @ 0x180020D70
 * Callers:
 *     SHLoadIndirectString @ 0x180020D60 (SHLoadIndirectString.c)
 *     RegLoadMUIStringW @ 0x18003E9F0 (RegLoadMUIStringW.c)
 * Callees:
 *     StrDupW @ 0x180021E70 (StrDupW.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StrChrW @ 0x180023350 (StrChrW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     LoadStringByReference @ 0x18003F300 (LoadStringByReference.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     IsResourceManagerQueueIsResourceReferencePresent @ 0x1800B31FC (IsResourceManagerQueueIsResourceReferencePresent.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800F468E (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SHLoadIndirectStringInternal(unsigned __int16 *a1, unsigned __int16 *a2, unsigned int a3, ULONG *a4)
{
  __int64 cchBuffer; // rbp
  ULONG *pcchBufferOut; // r14
  int String; // ebx
  PWSTR v10; // rax
  WCHAR *v11; // rdi
  PWSTR v12; // rax
  PWSTR v13; // rax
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
        v10 = StrDupW(a1);
        v11 = v10;
        if ( !v10 )
          goto LABEL_25;
        v12 = StrChrW(v10 + 1, 0x3Fu);
        if ( v12 || (v12 = StrChrW(v11 + 1, 0x40u)) != 0LL )
          v11[(unsigned int)(v12 - v11)] = 0;
        v13 = StrStrIW(v11, L"shell32.dll");
        if ( !a2 )
          pcchBufferOut = 0LL;
        String = LoadStringByReference(v13 != 0LL ? 8 : 0, 0LL, v11, a2, cchBuffer, 0LL, pcchBufferOut)
               ? 0
               : ResultFromKnownLastError();
        LocalFree(v11);
        if ( String < 0 )
        {
LABEL_25:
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
