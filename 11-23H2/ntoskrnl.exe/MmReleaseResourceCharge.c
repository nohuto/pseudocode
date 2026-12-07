/*
 * XREFs of MmReleaseResourceCharge
 * Callers:
 *     MmChargeResources
 *     SmAcquireReleaseCharges
 * Callees:
 *     MiReturnCommit
 */

void __fastcall MmReleaseResourceCharge(__int64 *a1, unsigned __int64 a2, __int64 CurrentPrcb, signed __int64 a4)
{
  __int64 v4; // r11
  char v5; // bl
  __int64 v7; // rdx
  bool v8; // zf
  signed __int32 v9; // eax

  v4 = *a1;
  v5 = CurrentPrcb;
  if ( (CurrentPrcb & 2) == 0 || (_DWORD)a4 )
  {
    goto LABEL_2;
  }
  a4 = a2;
  if ( (_UNKNOWN *)v4 != &MiSystemPartition )
  {
    goto LABEL_16;
  }
  CurrentPrcb = (__int64)KeGetCurrentPrcb();
  v7 = *(int *)(CurrentPrcb + 34460);
  if ( (_DWORD)v7 == -1 )
  {
    goto LABEL_16;
  }
  if ( a2 + v7 > 0x100 || a2 >= 0x80000 )
  {
LABEL_13:
    if ( (int)v7 > 192
      && (_DWORD)v7 == _InterlockedCompareExchange((volatile signed __int32 *)(CurrentPrcb + 34460), 192, v7) )
    {
      a4 = a2 + (int)v7 - 192;
    }
LABEL_16:
    if ( a4 )
    {
      a4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 17280), a4);
    }
    goto LABEL_2;
  }
  while ( 1 )
  {
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)(CurrentPrcb + 34460), v7 + a2, v7);
    v8 = (_DWORD)v7 == v9;
    LODWORD(v7) = v9;
    if ( v8 )
    {
      break;
    }
    if ( v9 == -1 || a2 + v9 > 0x100 )
    {
      goto LABEL_13;
    }
  }
LABEL_2:
  if ( (v5 & 1) != 0 )
  {
    MiReturnCommit(v4, a2, CurrentPrcb, a4);
  }
}
