/*
 * XREFs of ?SmStDirectRead@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@@Z
 * Callers:
 *     ?SmStWorkItemQueue@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM_HDR@@K@Z
 * Callees:
 *     ?StAcquireReadContext@?$ST_STORE@USM_TRAITS@@@@SAPEAXPEAU1@@Z
 *     ?StReleaseReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAX@Z
 *     __security_check_cookie
 *     KeExpandKernelStackAndCalloutInternal
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStDirectRead(__int64 a1, __int128 *a2)
{
  _KPROCESS **v2; // r9
  unsigned int v3; // ebx
  PSLIST_ENTRY Context; // rax
  __int64 v7; // r14
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v13; // [rsp+40h] [rbp-29h]
  __int128 v14; // [rsp+50h] [rbp-19h]
  __int128 v15; // [rsp+60h] [rbp-9h]
  _OWORD v16[3]; // [rsp+70h] [rbp+7h] BYREF

  v2 = (_KPROCESS **)(a1 + 6584);
  memset(v16, 0, sizeof(v16));
  v3 = 0;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  v13 = 0LL;
  if ( KeGetCurrentThread()->ApcStateIndex != 1 || KeGetCurrentThread()->ApcState.Process == *v2 )
  {
    KiStackAttachProcess(*v2, 0, (__int64)v16);
    v3 = 2;
    Context = ST_STORE<SM_TRAITS>::StAcquireReadContext(a1);
    v7 = (__int64)Context;
    if ( Context )
    {
      v8 = *a2;
      BugCheckParameter3[0] = a1;
      v14 = v8;
      v9 = a2[1];
      BugCheckParameter3[1] = (ULONG_PTR)a2;
      *(_QWORD *)&v13 = Context;
      v15 = v9;
      if ( (int)KeExpandKernelStackAndCalloutInternal(
                  (void (*)(void))SMKM_STORE<SM_TRAITS>::SmStDirectReadCallout,
                  (ULONG_PTR)BugCheckParameter3,
                  0x2000uLL,
                  0,
                  0LL) < 0 )
      {
        ST_STORE<SM_TRAITS>::StReleaseReadContext(a1, v7);
        v3 = 3;
      }
      else if ( DWORD2(v13) )
      {
        v3 = 6;
      }
      else
      {
        v10 = v15;
        *a2 = v14;
        a2[1] = v10;
      }
    }
    KiUnstackDetachProcess((__int64 *)v16, 0);
  }
  return v3 >> 2;
}
