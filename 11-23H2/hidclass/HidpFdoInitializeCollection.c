/*
 * XREFs of HidpFdoInitializeCollection @ 0x1C0032998
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C000DAF0 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     HidpGetCollectionInformation @ 0x1C000E870 (HidpGetCollectionInformation.c)
 */

__int64 __fastcall HidpFdoInitializeCollection(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v4; // rbx
  __int16 v5; // ax
  __int16 v6; // dx
  unsigned int v7; // edx
  int v8; // edx
  int CollectionInformation; // ebx
  unsigned int v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = a1[20];
  v4 = a1[19] + 424LL * a2;
  *(_DWORD *)v4 = *(unsigned __int8 *)(v2 + 40LL * a2 + 4);
  *(_DWORD *)(v4 + 4) = a2;
  v5 = *(_WORD *)(v2 + 40LL * a2);
  *(_WORD *)(v4 + 8) = v5;
  v6 = *(_WORD *)(v2 + 40LL * a2 + 2);
  *(_DWORD *)(v4 + 12) = 0;
  *(_WORD *)(v4 + 10) = v6;
  if ( v5 == 1 )
  {
    if ( v6 == 1 || v6 == 2 )
    {
      *(_DWORD *)(v4 + 12) = 1;
    }
    else if ( (unsigned __int16)(v6 - 6) <= 1u )
    {
      *(_DWORD *)(v4 + 12) = 2;
    }
  }
  *(_DWORD *)(v4 + 64) = 0;
  *(_QWORD *)(v4 + 32) = v4 + 24;
  *(_QWORD *)(v4 + 24) = v4 + 24;
  *(_QWORD *)(v4 + 56) = v4 + 48;
  *(_QWORD *)(v4 + 48) = v4 + 48;
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 40));
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 328));
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 344));
  v7 = *(_DWORD *)v4;
  *(_DWORD *)(v4 + 336) = 0;
  v11 = 12;
  *(_QWORD *)(v4 + 360) = 864000000000LL;
  *(_QWORD *)(v4 + 368) = 864000000000LL;
  *(_QWORD *)(v4 + 72) = 864000000000LL;
  CollectionInformation = HidpGetCollectionInformation((__int64)a1, v7, (void *)(v4 + 288), &v11);
  if ( CollectionInformation < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_qd(
      a1[84],
      v8,
      2,
      18,
      (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
      *a1,
      CollectionInformation);
  }
  return (unsigned int)CollectionInformation;
}
