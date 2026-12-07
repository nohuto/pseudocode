/*
 * XREFs of _RegRtlCreateTreeTransacted
 * Callers:
 *     _SysCtxRegCreateTree
 * Callees:
 *     _RegRtlCreateKeyTransacted
 *     _wcsnicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchCopyExW
 *     RtlUnalignedStringCchLengthW
 *     wcschr
 *     ZwClose
 */

__int64 __fastcall RegRtlCreateTreeTransacted(
        HANDLE Handle,
        NTSTRSAFE_PCWSTR pszSrc,
        ULONG a3,
        ACCESS_MASK a4,
        void *a5,
        char a6,
        HANDLE *a7,
        ULONG *a8,
        __int64 a9)
{
  int KeyTransacted; // edi
  size_t v14; // rbx
  wchar_t *Pool2; // rax
  wchar_t *v16; // rsi
  unsigned __int64 v17; // rbx
  __int64 v18; // rbp
  const WCHAR *v19; // rdi
  wchar_t *v20; // rax
  ACCESS_MASK v21; // r9d
  char v22; // cl
  ULONG *v23; // r10
  void *v24; // rax
  ULONG v25; // r8d
  HANDLE v26; // [rsp+50h] [rbp-38h] BYREF
  size_t pcchLength; // [rsp+58h] [rbp-30h] BYREF

  pcchLength = 0LL;
  v26 = 0LL;
  KeyTransacted = RegRtlCreateKeyTransacted((__int64)Handle, pszSrc, a3, a4, a5, a6, a7, a8, a9);
  if ( KeyTransacted == -1073741772 )
  {
    KeyTransacted = RtlUnalignedStringCchLengthW(pszSrc, 0x7FFFuLL, &pcchLength);
    if ( KeyTransacted >= 0 )
    {
      v14 = pcchLength + 1;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * (pcchLength + 1), 'LGER');
      v16 = Pool2;
      if ( Pool2 )
      {
        KeyTransacted = RtlStringCchCopyExW(Pool2, v14, pszSrc, 0LL, 0LL, 0x100u);
        if ( !KeyTransacted )
        {
          v17 = (unsigned __int64)v16;
          v18 = (__int64)Handle;
          if ( !Handle && !wcsnicmp(v16, L"\\REGISTRY\\MACHINE\\", 0x12uLL) )
          {
            v18 = 2147483650LL;
            v17 = (unsigned __int64)(v16 + 18);
          }
          while ( 1 )
          {
            v19 = (const WCHAR *)v17;
            v20 = wcschr((const wchar_t *)v17, 0x5Cu);
            v17 = (unsigned __int64)v20;
            if ( v20 )
            {
              *v20 = 0;
              do
              {
                v17 += 2LL;
              }
              while ( *(_WORD *)v17 == 92 );
              v17 &= -(__int64)(*(_WORD *)v17 != 0);
            }
            v21 = a4;
            v22 = a6;
            v23 = a8;
            if ( v17 )
            {
              v21 = 4;
              v22 = 0;
            }
            v24 = a5;
            if ( v17 )
            {
              v23 = 0LL;
            }
            v25 = a3;
            if ( v17 )
            {
              v24 = 0LL;
              v25 = a3 & 0xFFFFFFFC;
            }
            KeyTransacted = RegRtlCreateKeyTransacted(v18, v19, v25, v21, v24, v22, &v26, v23, a9);
            if ( (HANDLE)v18 != Handle && v18 != 2147483650LL )
            {
              ZwClose((HANDLE)v18);
            }
            if ( KeyTransacted )
            {
              break;
            }
            if ( !v17 )
            {
              *a7 = v26;
              break;
            }
            v18 = (__int64)v26;
          }
        }
        ExFreePoolWithTag(v16, 0);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return (unsigned int)KeyTransacted;
}
