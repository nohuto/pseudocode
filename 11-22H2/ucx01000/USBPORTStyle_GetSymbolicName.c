/*
 * XREFs of USBPORTStyle_GetSymbolicName @ 0x1C000AF00
 * Callers:
 *     USBPORTStyle_UserGetRootHubName @ 0x1C000ADA0 (USBPORTStyle_UserGetRootHubName.c)
 * Callees:
 *     WPP_RECORDER_SF_ddqd @ 0x1C001FD20 (WPP_RECORDER_SF_ddqd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORTStyle_GetSymbolicName(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int16 v4; // di
  KIRQL v6; // al
  KIRQL v7; // r12
  __int64 v9; // rsi
  _WORD *v10; // rax
  int v11; // edx
  __int64 v12; // r14
  int v13; // edx
  int v14; // eax
  int v15; // r8d
  int v16; // r9d
  __int128 v17; // [rsp+50h] [rbp-29h] BYREF
  __int128 v18; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v19[56]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v20; // [rsp+E0h] [rbp+67h] BYREF

  v2 = 0;
  v20 = 0LL;
  *a2 = 0LL;
  v4 = 0;
  v18 = 0LL;
  v17 = 0LL;
  memset(v19, 0, 52);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  v7 = v6;
  if ( *(_BYTE *)(a1 + 376) && (v9 = *(_QWORD *)(a1 + 384)) != 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_QWORD, _QWORD), __int64))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v9,
      USBPORTStyle_GetSymbolicName,
      931LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v7);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2472))(
      WdfDriverGlobals,
      v9,
      &v18);
    v10 = (_WORD *)*((_QWORD *)&v18 + 1);
    v11 = (unsigned __int16)v18 >> 1;
    if ( *((_QWORD *)&v18 + 1) && v11 )
    {
      v12 = v9;
      if ( **((_WORD **)&v18 + 1) == 92 )
      {
        v10 = (_WORD *)(*((_QWORD *)&v18 + 1) + 2LL);
        v13 = v11 - 1;
        if ( v13 )
        {
          while ( *v10 != 92 )
          {
            if ( *v10 )
            {
              ++v10;
              if ( --v13 )
                continue;
            }
            goto LABEL_14;
          }
          ++v10;
        }
LABEL_14:
        v4 = (_WORD)v10 - WORD4(v18);
      }
      *((_QWORD *)&v17 + 1) = v10;
      *(_QWORD *)&v19[32] = *(_QWORD *)(a1 + 8);
      LOWORD(v17) = v18 - v4;
      WORD1(v17) = WORD1(v18) - v4;
      memset(&v19[4], 0, 20);
      *(_OWORD *)&v19[40] = 0LL;
      *(_DWORD *)v19 = 56;
      *(_QWORD *)&v19[24] = 0x100000001LL;
      v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _BYTE *, __int64 *))(WdfFunctions_01015 + 2464))(
              WdfDriverGlobals,
              &v17,
              v19,
              &v20);
      if ( v14 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_ddqd(
            WPP_GLOBAL_Control->DeviceExtension,
            (unsigned __int16)v17,
            v15,
            v16,
            (unsigned int)"onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\userioctls.c",
            v17,
            SBYTE2(v17),
            SBYTE8(v17),
            v14);
        v2 = -1073741670;
      }
    }
    else
    {
      v2 = -1073741823;
      v12 = v9;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v12,
      USBPORTStyle_GetSymbolicName,
      1012LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\userioctls.c");
    *a2 = v20;
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v6);
    *a2 = v20;
  }
  return v2;
}
