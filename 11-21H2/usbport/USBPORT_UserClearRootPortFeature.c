/*
 * XREFs of USBPORT_UserClearRootPortFeature @ 0x1C00379B0
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003E184 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_GetRootHubPortStatus @ 0x1C000FB8C (USBPORT_GetRootHubPortStatus.c)
 *     MPf_Get32BitFrameNumber @ 0x1C0010898 (MPf_Get32BitFrameNumber.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     USBPORT_Check_DCA_Enabled @ 0x1C003D210 (USBPORT_Check_DCA_Enabled.c)
 *     USBPORT_ValidateRootPortApi @ 0x1C003FB04 (USBPORT_ValidateRootPortApi.c)
 */

__int64 __fastcall USBPORT_UserClearRootPortFeature(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  ULONG_PTR v3; // rsi
  __int64 v7; // r8
  int v8; // r12d
  __int64 v9; // rcx
  __int64 result; // rax
  int v11; // ebx
  __int64 v12; // rdx
  KIRQL v13; // bl
  unsigned int v14; // edi
  unsigned int v15; // eax
  KIRQL v16; // bl
  unsigned int v17; // edi
  unsigned int v18; // eax
  KIRQL v19; // bl
  unsigned int v20; // edi
  unsigned int v21; // eax
  KIRQL v22; // bl
  unsigned int v23; // edi
  unsigned int v24; // eax
  KIRQL v25; // bl
  unsigned int v26; // edi
  unsigned int v27; // eax
  KIRQL v28; // bl
  unsigned int v29; // edi
  unsigned int v30; // eax
  KIRQL v31; // bl
  unsigned int v32; // edi
  unsigned int v33; // eax
  KIRQL v34; // bl
  unsigned int v35; // edi
  unsigned int v36; // eax
  __int64 v37; // r8
  __int64 v38; // rcx
  int v39; // [rsp+50h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v39 = 0;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  v8 = 0;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v9 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_DWORD *)v9 = 1884440131;
    *(_QWORD *)(v9 + 16) = *a3;
    *(_QWORD *)(v9 + 24) = a3[1];
  }
  result = USBPORT_ValidateRootPortApi(a1, *a3);
  if ( !(_BYTE)result )
  {
    v11 = 5;
    goto LABEL_59;
  }
  result = USBPORT_Check_DCA_Enabled(a1);
  if ( !(_BYTE)result )
  {
    v11 = 3;
    goto LABEL_59;
  }
  switch ( a3[1] )
  {
    case 1u:
      v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 368LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v34);
      v35 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v36 = MPf_Get32BitFrameNumber(v3);
        if ( v36 < v35 )
        {
          v35 = v36;
          v36 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v36 - v35 < 5 );
      goto LABEL_55;
    case 2u:
      v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 384LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v31);
      v32 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v33 = MPf_Get32BitFrameNumber(v3);
        if ( v33 < v32 )
        {
          v32 = v33;
          v33 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v33 - v32 < 5 );
      goto LABEL_55;
    case 8u:
      v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 376LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v28);
      v29 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v30 = MPf_Get32BitFrameNumber(v3);
        if ( v30 < v29 )
        {
          v29 = v30;
          v30 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v30 - v29 < 5 );
      goto LABEL_55;
    case 0x10u:
      v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 400LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v25);
      v26 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v27 = MPf_Get32BitFrameNumber(v3);
        if ( v27 < v26 )
        {
          v26 = v27;
          v27 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v27 - v26 < 5 );
      goto LABEL_55;
    case 0x11u:
      v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 392LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v22);
      v23 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v24 = MPf_Get32BitFrameNumber(v3);
        if ( v24 < v23 )
        {
          v23 = v24;
          v24 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v24 - v23 < 5 );
      goto LABEL_55;
    case 0x12u:
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 416LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v19);
      v20 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v21 = MPf_Get32BitFrameNumber(v3);
        if ( v21 < v20 )
        {
          v20 = v21;
          v21 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v21 - v20 < 5 );
      goto LABEL_55;
    case 0x13u:
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 424LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v16);
      v17 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v18 = MPf_Get32BitFrameNumber(v3);
        if ( v18 < v17 )
        {
          v17 = v18;
          v18 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v18 - v17 < 5 );
      goto LABEL_55;
    case 0x14u:
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 408LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v13);
      v14 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v15 = MPf_Get32BitFrameNumber(v3);
        if ( v15 < v14 )
        {
          v14 = v15;
          v15 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v15 - v14 < 5 );
LABEL_55:
      USBPORT_GetRootHubPortStatus(v3, *a3, &v39);
      result = (unsigned __int16)v39;
      v12 = 0LL;
      a3[2] = v39;
      goto LABEL_56;
  }
  v8 = 1;
  v12 = 1LL;
LABEL_56:
  v37 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v37 + 40) )
  {
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24));
    v38 = *(_QWORD *)(v37 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v37 + 32));
    *(_DWORD *)v38 = 1045579331;
    *(_QWORD *)(v38 + 8) = 0LL;
    *(_QWORD *)(v38 + 16) = 0LL;
    *(_QWORD *)(v38 + 24) = v12;
  }
  v11 = v8;
LABEL_59:
  *(_DWORD *)(a2 + 4) = v11;
  return result;
}
