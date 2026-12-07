/*
 * XREFs of ExpPrepareToWakeFastResourceExclusive
 * Callers:
 *     ExpReleaseDisownedFastResourceExclusive2
 *     ExpReleaseFastResourceExclusiveSlow
 * Callees:
 *     ExpUpdateLockWordForRelease
 *     KeCaptureWaitChainHeadEx
 */

signed __int64 __fastcall ExpPrepareToWakeFastResourceExclusive(
        signed __int64 *a1,
        __int64 *a2,
        _QWORD *a3,
        int *a4,
        int *a5)
{
  __int64 v6; // r10
  _QWORD **v7; // rcx
  int *v10; // r9
  BOOL v11; // edi
  int v12; // edx
  int *v13; // rcx
  int v14; // eax
  char v15; // zf
  __int64 v17; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v7 = (_QWORD **)(a1 + 2);
  v17 = 0LL;
  v10 = (int *)(a1 + 7);
  v11 = *v7 || *v10;
  if ( *v10 )
  {
    *a2 = a1[1];
    a1[1] = 0LL;
    v12 = *v10;
    *v10 = 0;
  }
  else if ( *v7 )
  {
    KeCaptureWaitChainHeadEx(v7, a2, &v17);
    v6 = v17;
    v12 = 1;
  }
  else
  {
    *a2 = 0LL;
    v12 = 0;
  }
  v13 = a5;
  v14 = 0;
  *a4 = v12;
  *a3 = v6;
  *v13 = 0;
  if ( v11 )
  {
    v14 = 2;
    *v13 = 2;
  }
  v15 = v6 == 0;
  if ( v6 )
  {
    v12 = 0;
    *v13 = v14 | 1;
    v15 = v6 == 0;
  }
  return ExpUpdateLockWordForRelease(a1, v12, v15);
}
