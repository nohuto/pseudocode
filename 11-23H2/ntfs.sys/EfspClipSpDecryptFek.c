/*
 * XREFs of EfspClipSpDecryptFek
 * Callers:
 *     EfsDecryptFek
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EfspEnsureClipSpFunctionTableLoaded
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
  int EfsKey; // ebx
  unsigned __int8 *v14; // rdx
  int v15; // eax
  __int64 v16; // r8
  int v18; // [rsp+40h] [rbp-91h] BYREF
  __int64 v19; // [rsp+48h] [rbp-89h] BYREF
  int v20; // [rsp+50h] [rbp-81h]
  int v21; // [rsp+54h] [rbp-7Dh]
  __int64 v22; // [rsp+58h] [rbp-79h] BYREF
  __int64 v23; // [rsp+60h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+70h] [rbp-61h] BYREF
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
  EfsKey = EfspEnsureClipSpFunctionTableLoaded();
  if ( EfsKey == -1073741637 )
  {
    EfsKey = XboxCryptoCreateEfsKey(a1, a2, a3, a4, (__int64)&v19, a6, a7);
    if ( EfsKey < 0 && (unsigned int)dword_1C00A7228 > 5 && tlgKeywordOn((__int64)&dword_1C00A7228, 0x200000000000LL) )
    {
      v14 = (unsigned __int8 *)&unk_1C0080080;
LABEL_18:
      v25 = (__int64 *)&v18;
      v27 = 0;
      v18 = EfsKey;
      v26 = 4;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C00A7228, v14, 0LL, 0LL, 3u, &v24);
    }
  }
  else if ( EfsKey < 0 )
  {
    if ( (unsigned int)dword_1C00A7228 > 5 && tlgKeywordOn((__int64)&dword_1C00A7228, 0x200000000000LL) )
    {
      v14 = (unsigned __int8 *)&dword_1C00800B7;
      goto LABEL_18;
    }
  }
  else if ( qword_1C00AF0A0 )
  {
    v15 = qword_1C00AF0A0(a1, a2, a3, a4, &v19, a7, a6);
    EfsKey = v15;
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
          &v24);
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
        v18 = EfsKey;
        v29 = 4;
        v23 = 0x1000000LL;
        tlgWriteAgg((__int64)&dword_1C00A71F0, (unsigned __int8 *)dword_1C008012E, v16, 5u, &v24);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)EfsKey;
}
