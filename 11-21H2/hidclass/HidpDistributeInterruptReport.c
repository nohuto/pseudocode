/*
 * XREFs of HidpDistributeInterruptReport @ 0x1C000AE30
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C000A6B0 (HidpInterruptReadComplete.c)
 * Callees:
 *     HidpProcessInterruptReport @ 0x1C0005674 (HidpProcessInterruptReport.c)
 *     WPP_RECORDER_SF_qdLLiiIIIIIIIII @ 0x1C00107F0 (WPP_RECORDER_SF_qdLLiiIIIIIIIII.c)
 *     HidpProcessInterruptReportForCollection @ 0x1C0019DD0 (HidpProcessInterruptReportForCollection.c)
 */

__int64 **__fastcall HidpDistributeInterruptReport(_QWORD *a1, __int64 a2, const void *a3, unsigned int a4, char a5)
{
  _QWORD *v5; // r15
  char v6; // bp
  unsigned int v7; // esi
  KIRQL v10; // al
  __int64 v11; // r8
  __int64 *v12; // rdi
  int v13; // r12d
  _QWORD *v14; // rcx
  __int64 ***v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 *v19; // rcx
  __int64 **result; // rax
  __int64 *v21; // rax
  int v22; // [rsp+20h] [rbp-D8h]
  char v23; // [rsp+48h] [rbp-B0h]
  __int64 v24; // [rsp+A0h] [rbp-58h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+A8h] [rbp-50h]
  __int64 *v26; // [rsp+B0h] [rbp-48h] BYREF
  __int64 **v27; // [rsp+B8h] [rbp-40h]
  KIRQL v29; // [rsp+108h] [rbp+10h]

  v5 = a1;
  v6 = 0;
  v7 = a4;
  v27 = &v26;
  v26 = (__int64 *)&v26;
  SpinLock = (PKSPIN_LOCK)(a2 + 40);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 40));
  v12 = *(__int64 **)(a2 + 24);
  v13 = *(_DWORD *)(a2 + 336);
  v29 = v10;
  if ( v12 == (__int64 *)(a2 + 24) )
  {
    if ( *(_DWORD *)(a2 + 12) == 2 )
      HidpProcessInterruptReportForCollection(v5, a2, a3, v7);
  }
  else
  {
    do
    {
      v24 = 0LL;
      if ( (!v13 || *((_BYTE *)v12 + 62)) && (!a5 || *((_DWORD *)v12 + 17) == RtlGetActiveConsoleId()) )
      {
        HidpProcessInterruptReport(a2, (__int64)(v12 - 7), a3, a4, &v24);
        if ( v24 )
        {
          v14 = v27;
          v15 = (__int64 ***)(v24 + 168);
          if ( *v27 != (__int64 *)&v26 )
LABEL_28:
            __fastfail(3u);
          *(_QWORD *)(v24 + 176) = v27;
          *v15 = &v26;
          ++v6;
          *v14 = v15;
          v27 = (__int64 **)v15;
        }
      }
      v12 = (__int64 *)*v12;
    }
    while ( v12 != (__int64 *)(a2 + 24) );
    LOBYTE(v7) = a4;
    v5 = a1;
  }
  v16 = *(_QWORD *)(a2 + 360);
  *(_QWORD *)(a2 + 360) = MEMORY[0xFFFFF78000000014];
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 376));
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 384));
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 400));
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 392));
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 416));
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 356), 0, 0) )
    _InterlockedIncrement64((volatile signed __int64 *)(a2 + 408));
  if ( *(_DWORD *)(a2 + 12) == 2
    || (v17 = *(_QWORD *)(a2 + 368)) == 0
    || (v11 = *(_QWORD *)(a2 + 360), (unsigned __int64)(v11 - v17) >= 0x2FAF080) )
  {
    v18 = *(_QWORD *)(a2 + 360);
    *(_QWORD *)(a2 + 368) = v18;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = v18;
      LOBYTE(v18) = 4;
      WPP_RECORDER_SF_qdLLiiIIIIIIIII(
        v5[86],
        v18,
        v11,
        25,
        v22,
        *v5,
        *(_DWORD *)a2,
        v6,
        v7,
        v23,
        v16,
        v5[256],
        v5[257],
        v5[258],
        v5[259],
        *(_QWORD *)(a2 + 376),
        *(_QWORD *)(a2 + 384),
        *(_QWORD *)(a2 + 392),
        *(_QWORD *)(a2 + 400),
        *(_QWORD *)(a2 + 408));
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v17) = 5;
    WPP_RECORDER_SF_qdLLiiIIIIIIIII(
      v5[86],
      v17,
      v11,
      24,
      v22,
      *v5,
      *(_DWORD *)a2,
      v6,
      v7,
      v11,
      v16,
      v5[256],
      v5[257],
      v5[258],
      v5[259],
      *(_QWORD *)(a2 + 376),
      *(_QWORD *)(a2 + 384),
      *(_QWORD *)(a2 + 392),
      *(_QWORD *)(a2 + 400),
      *(_QWORD *)(a2 + 408));
  }
  KeReleaseSpinLock(SpinLock, v29);
  while ( 1 )
  {
    v19 = v26;
    result = &v26;
    if ( v26 == (__int64 *)&v26 )
      return result;
    if ( (__int64 **)v26[1] != &v26 )
      goto LABEL_28;
    v21 = (__int64 *)*v26;
    if ( *(__int64 **)(*v26 + 8) != v26 )
      goto LABEL_28;
    v26 = (__int64 *)*v26;
    v21[1] = (__int64)&v26;
    IofCompleteRequest((PIRP)(v19 - 21), 6);
  }
}
