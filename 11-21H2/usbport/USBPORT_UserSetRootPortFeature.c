/*
 * XREFs of USBPORT_UserSetRootPortFeature @ 0x1C0037EF0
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

__int64 __fastcall USBPORT_UserSetRootPortFeature(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  ULONG_PTR v3; // rsi
  __int64 v5; // r13
  unsigned int v7; // r12d
  __int64 v8; // r8
  int v9; // ebp
  __int64 v10; // rcx
  __int64 result; // rax
  int v12; // ebx
  __int64 v13; // rdi
  KIRQL v14; // bl
  unsigned int v15; // edi
  unsigned int v16; // eax
  KIRQL v17; // bl
  unsigned int v18; // ebp
  unsigned int v19; // eax
  KIRQL v20; // bl
  KIRQL v21; // bl
  unsigned int v22; // edi
  unsigned int v23; // eax
  KIRQL v24; // bl
  unsigned int v25; // edi
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // [rsp+60h] [rbp+8h] BYREF
  __int64 v30; // [rsp+68h] [rbp+10h]

  v30 = a2;
  v3 = *(_QWORD *)(a1 + 64);
  v5 = a2;
  v7 = 0;
  v29 = 0;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v8 = *(_QWORD *)(a1 + 64);
  v9 = 0;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v10 = 1181766227;
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = *a3;
    *(_QWORD *)(v10 + 24) = a3[1];
  }
  result = USBPORT_ValidateRootPortApi(a1, *a3);
  if ( !(_BYTE)result )
  {
    v12 = 5;
    goto LABEL_39;
  }
  result = USBPORT_Check_DCA_Enabled(a1);
  if ( !(_BYTE)result )
  {
    v12 = 3;
    goto LABEL_39;
  }
  switch ( a3[1] )
  {
    case 1u:
      v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 352LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v24);
      v25 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v26 = MPf_Get32BitFrameNumber(v3);
        if ( v26 < v25 )
        {
          v25 = v26;
          v26 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v26 - v25 < 5 );
      goto LABEL_34;
    case 2u:
      v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 360LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v21);
      v22 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v23 = MPf_Get32BitFrameNumber(v3);
        if ( v23 < v22 )
        {
          v22 = v23;
          v23 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v23 - v22 < 5 );
      goto LABEL_34;
    case 4u:
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 336LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v17);
      do
      {
        v18 = MPf_Get32BitFrameNumber(v3);
        do
        {
          v19 = MPf_Get32BitFrameNumber(v3);
          if ( v19 < v18 )
          {
            v18 = v19;
            v19 = MPf_Get32BitFrameNumber(v3);
          }
        }
        while ( v19 - v18 < 5 );
        USBPORT_GetRootHubPortStatus(v3, *a3, &v29);
        ++v7;
      }
      while ( (v29 & 0x100000) == 0 && v7 < 5 );
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 408LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v20);
      v5 = v30;
      v9 = 0;
      goto LABEL_35;
    case 8u:
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 344LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v14);
      v15 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v16 = MPf_Get32BitFrameNumber(v3);
        if ( v16 < v15 )
        {
          v15 = v16;
          v16 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v16 - v15 < 5 );
LABEL_34:
      USBPORT_GetRootHubPortStatus(v3, *a3, &v29);
LABEL_35:
      result = (unsigned __int16)v29;
      v13 = 0LL;
      a3[2] = v29;
      goto LABEL_36;
  }
  v13 = 1LL;
  v9 = 1;
LABEL_36:
  v27 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v27 + 40) )
  {
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24));
    v28 = *(_QWORD *)(v27 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v27 + 32));
    *(_DWORD *)v28 = 1047548499;
    *(_QWORD *)(v28 + 8) = 0LL;
    *(_QWORD *)(v28 + 16) = 0LL;
    *(_QWORD *)(v28 + 24) = v13;
  }
  v12 = v9;
LABEL_39:
  *(_DWORD *)(v5 + 4) = v12;
  return result;
}
