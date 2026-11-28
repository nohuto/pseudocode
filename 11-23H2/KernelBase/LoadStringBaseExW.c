/*
 * XREFs of LoadStringBaseExW @ 0x18000D400
 * Callers:
 *     ConvertTimeZoneMuiString @ 0x18000D270 (ConvertTimeZoneMuiString.c)
 *     LoadStringW @ 0x18000D3E0 (LoadStringW.c)
 *     LoadStringA @ 0x180178D30 (LoadStringA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800B4D9C (IsTermsrvDeleteKeyPresent.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall LoadStringBaseExW(PVOID ImageBaseAddress, ULONG a2, PCWSTR *a3, int a4, unsigned __int16 a5)
{
  PVOID v8; // rbp
  NTSTATUS v9; // r14d
  int v10; // eax
  size_t v11; // rbx
  PCWSTR *v12; // r8
  int ReturnStringLen; // [rsp+78h] [rbp+10h] BYREF
  PCWSTR ReturnString; // [rsp+80h] [rbp+18h] BYREF

  ReturnString = 0LL;
  ReturnStringLen = 0;
  v8 = ImageBaseAddress;
  v9 = -1073741811;
  if ( !a3 )
    goto LABEL_20;
  if ( !ImageBaseAddress )
  {
    ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    if ( !ImageBaseAddress )
      goto LABEL_20;
  }
  v9 = RtlLoadString(ImageBaseAddress, a2, (PCWSTR)a5, 1u, &ReturnString, (PUSHORT)&ReturnStringLen, 0LL, 0LL);
  if ( v9 >= 0 && ReturnString )
  {
    if ( a4 )
    {
      v10 = ReturnStringLen;
      if ( ReturnStringLen > --a4 )
        v10 = a4;
      ReturnStringLen = v10;
      v11 = 2LL * v10;
      memcpy_0(a3, ReturnString, v11);
      *(_WORD *)((char *)a3 + v11) = 0;
    }
    else
    {
      *a3 = ReturnString;
    }
  }
  else if ( a4 )
  {
    *(_WORD *)a3 = 0;
    ReturnStringLen = 0;
  }
  if ( ReturnStringLen > 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
  {
    v12 = a3;
    if ( !a4 )
      v12 = (PCWSTR *)*a3;
    BasepNotifyLoadStringResource(v8, a2, v12, 0LL);
  }
  if ( v9 < 0 )
LABEL_20:
    BaseSetLastNTError((unsigned int)v9);
  return (unsigned int)ReturnStringLen;
}
