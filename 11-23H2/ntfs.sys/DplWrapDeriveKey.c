/*
 * XREFs of DplWrapDeriveKey
 * Callers:
 *     DplWrapProtect
 *     DplWrapUnprotect
 * Callees:
 *     __security_check_cookie
 *     EfspTraceLogAssert
 *     memmove
 */

__int64 __fastcall DplWrapDeriveKey(PUCHAR pbSecret, ULONG cbSecret, void *a3, unsigned int a4, __int64 a5)
{
  size_t v5; // r12
  UCHAR *v8; // r14
  void *v9; // rsi
  PVOID Pool2; // rax
  int v11; // ebx
  UCHAR *v12; // rax
  __int64 cbSecreta; // [rsp+28h] [rbp-D0h]
  char v15; // [rsp+40h] [rbp-B8h] BYREF
  int v16; // [rsp+44h] [rbp-B4h]
  BCRYPT_KEY_HANDLE phKey; // [rsp+48h] [rbp-B0h] BYREF
  _DWORD v18[4]; // [rsp+50h] [rbp-A8h] BYREF
  PVOID v19; // [rsp+60h] [rbp-98h]
  UCHAR *v20; // [rsp+68h] [rbp-90h]
  __int128 v21; // [rsp+70h] [rbp-88h] BYREF
  void *Src; // [rsp+80h] [rbp-78h]
  _DWORD v23[2]; // [rsp+88h] [rbp-70h] BYREF
  const WCHAR *v24; // [rsp+90h] [rbp-68h]
  int v25; // [rsp+98h] [rbp-60h]
  int v26; // [rsp+9Ch] [rbp-5Ch]
  char *v27; // [rsp+A0h] [rbp-58h]
  int v28; // [rsp+A8h] [rbp-50h]
  int v29; // [rsp+ACh] [rbp-4Ch]
  void *v30; // [rsp+B0h] [rbp-48h]

  v5 = a4;
  Src = a3;
  v18[2] = a4;
  phKey = 0LL;
  v8 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v15 = 0;
  v9 = 0LL;
  v19 = 0LL;
  v18[0] = 0;
  if ( pbSecret && cbSecret && a3 && a5 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a4, 'KsfE');
    v9 = Pool2;
    v19 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_6;
    }
    memmove(Pool2, Src, v5);
    *(_QWORD *)&v21 = 0x300000000LL;
    *((_QWORD *)&v21 + 1) = v23;
    v23[1] = 0;
    v24 = L"SHA256";
    v23[0] = 14;
    v26 = 13;
    v25 = 1;
    v27 = &v15;
    v29 = 14;
    v28 = v5;
    v30 = v9;
    v12 = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'KsfE');
    v8 = v12;
    v20 = v12;
    if ( !v12 )
    {
LABEL_6:
      v11 = -1073741670;
LABEL_7:
      v16 = v11;
      goto LABEL_14;
    }
    v11 = BCryptGenerateSymmetricKey(qword_1C00ACCA0, &phKey, v12, NumberOfBytes, pbSecret, cbSecret, 0);
    v16 = v11;
    if ( v11 >= 0 )
    {
      LODWORD(cbSecreta) = 0;
      v11 = BCryptKeyDerivation((__int64)phKey, (__int64)&v21, a5, 32LL, (__int64)v18, cbSecreta);
      v16 = v11;
      if ( v11 >= 0 && v18[0] != 32 )
      {
        v11 = -1073741823;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v11 = -1073741811;
    v16 = -1073741811;
    EfspTraceLogAssert(0LL, 9, 324, -1073741811);
  }
LABEL_14:
  if ( v9 )
  {
    memset(v9, 0, v5);
    ExFreePoolWithTag(v9, 'KsfE');
  }
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
    phKey = 0LL;
  }
  if ( v8 )
  {
    memset(v8, 0, (unsigned int)NumberOfBytes);
    ExFreePoolWithTag(v8, 'KsfE');
  }
  return (unsigned int)v11;
}
