/*
 * XREFs of PerfDecrementULongCounterValue @ 0x18005C870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180075CC4 @ 0x180075CC4 (sub_180075CC4.c)
 *     sub_18016CD84 @ 0x18016CD84 (sub_18016CD84.c)
 */

ULONG __stdcall PerfDecrementULongCounterValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        ULONG Value)
{
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // r8d
  _DWORD *v11; // rcx
  ULONG v12; // ebx
  __int64 v13; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx

  if ( !dword_180383748 )
  {
    RtlAcquireSRWLockExclusive(&stru_180383D18);
    if ( !dword_180383748 )
    {
      if ( (unsigned int)sub_180075CC4(v16, v15, &qword_180380140, &qword_180380140) )
        qword_180380140 = 0LL;
      else
        dword_180383748 = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_180383D18);
  }
  if ( Provider && Instance )
  {
    v8 = *(_QWORD *)&Instance[-2].InstanceNameOffset;
    v9 = 0LL;
    v10 = *(_DWORD *)(v8 + 224);
    if ( !v10 )
      goto LABEL_8;
    v11 = (_DWORD *)(v8 + 232);
    while ( *v11 != CounterId )
    {
      v9 = (unsigned int)(v9 + 1);
      v11 += 8;
      if ( (unsigned int)v9 >= v10 )
        goto LABEL_8;
    }
    v13 = 32 * v9 + v8 + 232;
    if ( v13 )
    {
      if ( (*(_BYTE *)(v13 + 8) & 1) == 0 && *(_DWORD *)(v13 + 16) == 4 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)((char *)Instance + *(unsigned int *)(v13 + 28)), -Value);
        return 0;
      }
      v12 = 87;
    }
    else
    {
LABEL_8:
      v12 = 1168;
    }
  }
  else
  {
    v12 = 87;
    if ( !Instance )
    {
      if ( (byte_180382468 & 1) != 0 )
        sub_18016CD84((_DWORD)Provider, (_DWORD)Instance, 87, (unsigned int)&unk_1803531F8, 0LL, 0, CounterId);
      return v12;
    }
  }
  if ( (byte_180382468 & 1) != 0 )
    sub_18016CD84(
      Instance->InstanceId,
      (_DWORD)Instance + Instance->InstanceNameOffset,
      v12,
      (_DWORD)Instance,
      (__int64)Instance + Instance->InstanceNameOffset,
      Instance->InstanceId,
      CounterId);
  return v12;
}
