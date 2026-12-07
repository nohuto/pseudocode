/*
 * XREFs of UmfdQueryFont
 * Callers:
 *     <none>
 * Callees:
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 *     __security_check_cookie
 *     UmfdDrvFreeInternal
 */

__int64 __fastcall UmfdQueryFont(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 result; // rax
  _SLIST_ENTRY v9; // [rsp+30h] [rbp-39h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+40h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-21h]
  char v12; // [rsp+50h] [rbp-19h]
  __int64 v13; // [rsp+58h] [rbp-11h]
  __int64 v14; // [rsp+60h] [rbp-9h]
  int v15; // [rsp+68h] [rbp-1h]
  __int64 *v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  __int128 v18; // [rsp+80h] [rbp+17h]
  __int128 ThreadInformation; // [rsp+90h] [rbp+27h] BYREF

  *a4 = 0LL;
  *((_DWORD *)&v9.Next + 2) = 0;
  CurrentThread = KeGetCurrentThread();
  v12 = 0;
  ThreadInformation = 0LL;
  if ( ZwQueryInformationThread(
         (HANDLE)0xFFFFFFFFFFFFFFFELL,
         ThreadCounterProfiling|ThreadAmILastThread,
         &ThreadInformation,
         0x10u,
         0LL) >= 0 )
  {
    v11 = ThreadInformation;
    v12 = 1;
  }
  v17 = 0LL;
  v9.Next = (_SLIST_ENTRY *)&QueryFontRequest::`vftable';
  v18 = 0LL;
  v13 = a1;
  v14 = a2;
  v15 = a3;
  v16 = a4;
  if ( (int)UmfdClientSendAndWaitForCompletion(*(unsigned int *)(a2 + 8), &v9) < 0 )
  {
    return 0LL;
  }
  result = v17;
  if ( !v17 )
  {
    if ( *((_QWORD *)&v18 + 1) )
    {
      UmfdDrvFreeInternal(*((__int64 *)&v18 + 1), *v16, *(_DWORD *)(v14 + 8));
    }
    return 0LL;
  }
  return result;
}
