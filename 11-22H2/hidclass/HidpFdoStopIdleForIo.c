/*
 * XREFs of HidpFdoStopIdleForIo @ 0x1C001FEC8
 * Callers:
 *     HidpIrpMajorWrite @ 0x1C001E9F0 (HidpIrpMajorWrite.c)
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0009F50 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C000A1E0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HidpFdoStopIdleForIo(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v3; // rdi
  __int64 v7; // rax
  KIRQL v8; // al
  int v9; // edx
  int v10; // esi
  KIRQL v11; // r8
  int v12; // edx
  __int64 v13; // rax
  _QWORD *v14; // rdx
  _QWORD *v15; // rcx

  v3 = *(_QWORD *)(a1 + 96);
  v7 = MEMORY[0xFFFFF78000000014];
  _InterlockedExchange64((volatile __int64 *)(v3 + 2144), MEMORY[0xFFFFF78000000014]);
  _InterlockedExchange64((volatile __int64 *)(a1 + 368), v7);
  HidpFdoAcquirePoFxPowerReferenceWithTag(v3 + 32, 8u, a2);
  *a3 = 1;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 416));
  v9 = *(_DWORD *)(v3 + 1752);
  v10 = 0;
  v11 = v8;
  if ( v9 )
  {
    v12 = v9 - 1;
    if ( v12 )
    {
      if ( v12 != 1 )
        goto LABEL_14;
      _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)&PowerDelayedCancelRoutine);
      if ( *(_BYTE *)(a2 + 68) )
      {
        if ( _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
        {
          v10 = -1073741536;
          goto LABEL_14;
        }
        *(_QWORD *)(a2 + 176) = a2 + 168;
        *(_QWORD *)(a2 + 168) = a2 + 168;
      }
      else
      {
        v14 = *(_QWORD **)(v3 + 432);
        v15 = (_QWORD *)(a2 + 168);
        if ( *v14 != v3 + 424 )
          __fastfail(3u);
        *v15 = v3 + 424;
        *(_QWORD *)(a2 + 176) = v14;
        *v14 = v15;
        *(_QWORD *)(v3 + 432) = v15;
      }
      ++*(_DWORD *)(v3 + 440);
      v10 = 259;
      v13 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(a2 + 120) = a1;
      *(_BYTE *)(v13 + 3) |= 1u;
    }
    else
    {
      ++*(_DWORD *)(v3 + 1892);
    }
  }
  else
  {
    v10 = -1073741811;
  }
LABEL_14:
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 416), v11);
  if ( v10 < 0 )
  {
    HidpFdoReleasePoFxPowerReferenceWithTag(v3 + 32, 8, a2);
    *a3 = 0;
  }
  return (unsigned int)v10;
}
