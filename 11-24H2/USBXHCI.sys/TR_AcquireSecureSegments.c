/*
 * XREFs of TR_AcquireSecureSegments
 * Callers:
 *     Bulk_PrepareStage
 *     Isoch_PrepareStage
 *     TR_EnsureSegments
 * Callees:
 *     __security_check_cookie
 *     CommonBuffer_AcquireShadowBuffer
 *     CommonBuffer_ReleaseBuffer
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall TR_AcquireSecureSegments(__int64 a1, unsigned int a2, __int64 a3)
{
  int *v3; // rdi
  __int64 v6; // rax
  unsigned int v8; // ebx
  __int64 v9; // r12
  __int64 *v10; // rax
  __int64 *v11; // rcx
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // eax
  int v18; // ebx
  int *Pool2; // rax
  __int64 v20; // r9
  __int64 v21; // rax
  _QWORD *v22; // rdx
  const char *v23; // rcx
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // rcx
  char v28[4]; // [rsp+28h] [rbp-58h]
  _QWORD *v29; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v30; // [rsp+38h] [rbp-48h]
  GUID v31; // [rsp+48h] [rbp-38h] BYREF
  __int128 v32; // [rsp+58h] [rbp-28h]
  __int128 v33; // [rsp+68h] [rbp-18h]

  v30 = (__int64 *)&v29;
  v3 = 0LL;
  v29 = &v29;
  v6 = *(_QWORD *)(a1 + 40);
  v31 = 0LL;
  v8 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v9 = *(_QWORD *)(v6 + 120);
  while ( v8 < a2 )
  {
    v10 = (__int64 *)CommonBuffer_AcquireShadowBuffer(*(_DWORD *)(a1 + 20), a1, 828862034);
    if ( !v10 )
    {
      goto LABEL_6;
    }
    v11 = v30;
    if ( (_QWORD **)*v30 != &v29 )
    {
LABEL_32:
      __fastfail(3u);
    }
    v10[1] = (__int64)v30;
    *v10 = (__int64)&v29;
    ++v8;
    *v11 = (__int64)v10;
    v30 = v10;
  }
  v15 = -1;
  v16 = 8 * a2 + 8;
  if ( v16 >= 8 * a2 )
  {
    v15 = 8 * a2 + 8;
  }
  v17 = 0;
  if ( v16 >= 8 * a2 )
  {
    v17 = v15;
  }
  v18 = v17;
  Pool2 = (int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, 'ICHX');
  v3 = Pool2;
  if ( !Pool2 )
  {
LABEL_6:
    v12 = -1073741670;
    goto LABEL_7;
  }
  *((_QWORD *)&v32 + 1) = *(_QWORD *)(a1 + 296);
  v20 = (__int64)Pool2;
  v21 = *(_QWORD *)(a1 + 40);
  LODWORD(v33) = 40;
  DWORD2(v33) = a2;
  v12 = SecureChannel_SendRequestSynchronously(*(_QWORD *)(v21 + 112), &v31, 48, v20, v18);
  if ( v12 < 0 )
  {
    goto LABEL_7;
  }
  v12 = *v3;
  if ( *v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v28 = *v3;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
        2u,
        0xEu,
        0x16u,
        (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
        *(_DWORD *)v28);
    }
    v23 = "TransferRingAllocateSegments Failed";
    LOBYTE(v22) = 0;
    v24 = 1933LL;
    goto LABEL_29;
  }
  if ( v3[1] == a2 )
  {
    v22 = v29;
    v25 = 0LL;
    while ( &v29 != v22 )
    {
      v26 = *(_QWORD *)&v3[2 * v25 + 2];
      v25 = (unsigned int)(v25 + 1);
      v22[3] = v26;
      v22 = (_QWORD *)*v22;
    }
    v12 = 0;
    v23 = "Segment mismatch";
    v24 = 1961LL;
    LOBYTE(v22) = (_DWORD)v25 == a2;
LABEL_29:
    Debug_FreAssertMsg(v23, (__int64)v22, "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c", v24);
    if ( v12 < 0 )
    {
      goto LABEL_7;
    }
    if ( v29 != &v29 )
    {
      **(_QWORD **)(a3 + 8) = v29;
      v29[1] = *(_QWORD *)(a3 + 8);
      *v30 = a3;
      *(_QWORD *)(a3 + 8) = v30;
      v30 = (__int64 *)&v29;
      v29 = &v29;
    }
LABEL_34:
    ExFreePoolWithTag(v3, 'ICHX');
    return (unsigned int)v12;
  }
  v12 = -1073741823;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
      2u,
      0xEu,
      0x17u,
      (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids);
  }
  Debug_FreAssertMsg(
    "allocateSegmentsOut->NumberOfSegments != SegmentsRequired",
    0LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
    1942LL);
LABEL_7:
  while ( 1 )
  {
    v13 = (__int64)v29;
    if ( v29 == &v29 )
    {
      break;
    }
    if ( (_QWORD **)v29[1] != &v29 )
    {
      goto LABEL_32;
    }
    v14 = *v29;
    if ( *(_QWORD **)(*v29 + 8LL) != v29 )
    {
      goto LABEL_32;
    }
    v29 = (_QWORD *)*v29;
    *(_QWORD *)(v14 + 8) = &v29;
    CommonBuffer_ReleaseBuffer(v9, v13);
  }
  if ( v3 )
  {
    goto LABEL_34;
  }
  return (unsigned int)v12;
}
