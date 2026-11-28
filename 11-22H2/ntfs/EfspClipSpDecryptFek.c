/*
 * XREFs of EfspClipSpDecryptFek @ 0x1C02AC81C
 * Callers:
 *     EfsDecryptFek @ 0x1C02AC5DC (EfsDecryptFek.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgWriteAgg @ 0x1C00258D8 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x1C02ACBB8 (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspClipSpDecryptFek(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8,
        _QWORD *a9)
{
  int v13; // ebx
  unsigned __int8 *v14; // rdx
  int v15; // eax
  __int64 v16; // r8
  int v18; // [rsp+40h] [rbp-91h] BYREF
  __int64 v19; // [rsp+48h] [rbp-89h] BYREF
  int v20; // [rsp+50h] [rbp-81h]
  int v21; // [rsp+54h] [rbp-7Dh]
  __int64 v22; // [rsp+58h] [rbp-79h] BYREF
  __int64 v23; // [rsp+60h] [rbp-71h] BYREF
  _BYTE v24[32]; // [rsp+70h] [rbp-61h] BYREF
  __int64 *v25; // [rsp+90h] [rbp-41h]
  int v26; // [rsp+98h] [rbp-39h]
  int v27; // [rsp+9Ch] [rbp-35h]
  int *v28; // [rsp+A0h] [rbp-31h]
  int v29; // [rsp+A8h] [rbp-29h]
  int v30; // [rsp+ACh] [rbp-25h]
  __int64 *v31; // [rsp+B0h] [rbp-21h]
  int v32; // [rsp+B8h] [rbp-19h]
  int v33; // [rsp+BCh] [rbp-15h]

  *a8 = 0;
  *a9 = 0LL;
  v19 = *(_QWORD *)(a5 + 96);
  v20 = *(unsigned __int16 *)(a5 + 88) >> 1;
  v21 = 0;
  v13 = EfspEnsureClipSpFunctionTableLoaded();
  if ( v13 == -1073741637 )
  {
    v13 = XboxCryptoCreateEfsKey(a1, a2, a3, a4, &v19, a6, a7);
    if ( v13 < 0 && (unsigned int)dword_1C00A7228 > 5 && tlgKeywordOn((__int64)&dword_1C00A7228, 0x200000000000LL) )
    {
      v14 = (unsigned __int8 *)&unk_1C0080080;
LABEL_18:
      v25 = (__int64 *)&v18;
      v27 = 0;
      v18 = v13;
      v26 = 4;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C00A7228, v14, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v24);
    }
  }
  else if ( v13 < 0 )
  {
    if ( (unsigned int)dword_1C00A7228 > 5 && tlgKeywordOn((__int64)&dword_1C00A7228, 0x200000000000LL) )
    {
      v14 = (unsigned __int8 *)&dword_1C00800B7;
      goto LABEL_18;
    }
  }
  else if ( qword_1C00AF0B0 )
  {
    v15 = qword_1C00AF0B0(a1, a2, a3, a4, &v19, a7, a6);
    v13 = v15;
    if ( v15 < 0 )
    {
      if ( (unsigned int)dword_1C00A7228 > 5 )
      {
        v27 = 0;
        v18 = v15;
        v26 = 4;
        v25 = (__int64 *)&v18;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C00A7228,
          (unsigned __int8 *)dword_1C00800FB,
          0LL,
          0LL,
          3u,
          (PEVENT_DATA_DESCRIPTOR)v24);
      }
      if ( (unsigned int)dword_1C00A71F0 > 5 && tlgKeywordOn((__int64)&dword_1C00A71F0, 0x400000000000LL) )
      {
        v27 = 0;
        v30 = 0;
        v33 = 0;
        v25 = &v22;
        v28 = &v18;
        v31 = &v23;
        v26 = 8;
        v32 = 8;
        v22 = 1LL;
        v18 = v13;
        v29 = 4;
        v23 = 0x1000000LL;
        tlgWriteAgg((__int64)&dword_1C00A71F0, (unsigned __int8 *)dword_1C008012E, v16, 5u, (PEVENT_DATA_DESCRIPTOR)v24);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v13;
}
