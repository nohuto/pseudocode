/*
 * XREFs of DxgkTestGetSysMmAdapter
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

struct DXGPROCESS *__fastcall DxgkTestGetSysMmAdapter(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  struct DXGPROCESS *result; // rax
  struct DXGPROCESS *v4; // rbx
  struct DXGPROCESS *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rdi
  int v10; // ecx
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rdi
  int v14; // ecx
  _BYTE v15[32]; // [rsp+50h] [rbp-28h] BYREF

  v2 = a1;
  result = DXGPROCESS::GetCurrent(a1, a2);
  v4 = 0LL;
  v5 = result;
  if ( !result )
  {
    return result;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v15, result);
  v6 = (v2 >> 6) & 0xFFFFFF;
  if ( (*((_DWORD *)v5 + 106) & 0x100) != 0 )
  {
    v7 = *((_QWORD *)v5 + 76);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v7 + 248));
    if ( (unsigned int)v6 < *(_DWORD *)(v7 + 296) )
    {
      v8 = *(_QWORD *)(v7 + 280);
      v9 = 2 * v6;
      if ( ((v2 >> 25) & 0x60) == (*(_BYTE *)(v8 + 8 * v9 + 8) & 0x60) && (*(_DWORD *)(v8 + 8 * v9 + 8) & 0x2000) == 0 )
      {
        v10 = *(_DWORD *)(v8 + 8 * v9 + 8) & 0x1F;
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            v11 = *(_QWORD *)(v8 + 8 * v9);
            goto LABEL_10;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v11 = 0LL;
LABEL_10:
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v7 + 248), 0);
    KeLeaveCriticalRegion();
    goto LABEL_19;
  }
  if ( (unsigned int)v6 < *((_DWORD *)v5 + 74) )
  {
    v12 = *((_QWORD *)v5 + 35);
    v13 = 2 * v6;
    if ( ((v2 >> 25) & 0x60) == (*(_BYTE *)(v12 + 8 * v13 + 8) & 0x60) && (*(_DWORD *)(v12 + 8 * v13 + 8) & 0x2000) == 0 )
    {
      v14 = *(_DWORD *)(v12 + 8 * v13 + 8) & 0x1F;
      if ( v14 )
      {
        if ( v14 == 1 )
        {
          v11 = *(_QWORD *)(v12 + 8 * v13);
          goto LABEL_19;
        }
        WdLogSingleEntry1(2LL, 316LL);
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v11 = 0LL;
LABEL_19:
  if ( v11 )
  {
    v4 = *(struct DXGPROCESS **)(v11 + 224);
  }
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v15);
  return v4;
}
