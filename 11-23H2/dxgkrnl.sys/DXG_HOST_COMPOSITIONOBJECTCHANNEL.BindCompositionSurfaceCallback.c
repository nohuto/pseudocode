/*
 * XREFs of ?BindCompositionSurfaceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE@@PEAU_DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE_RETURN@@@Z
 * Callers:
 *     ?ProcessChannelMessage@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@UEAAJPEAXI@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddRef@DxgkCompositionObject@@QEBAJXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?DxgkExtractRemoteBundleObject@@YAJIKPEAPEAXPEAU_EPROCESS@@@Z
 *     ?FlipManagerDwmReleaseFlipManagerObject@@YAXPEAUFlipManagerObject@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsIFlipFeatureEnabled@DXGVAILOBJECT@@SAEXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::BindCompositionSurfaceCallback(
        DXG_HOST_COMPOSITIONOBJECTCHANNEL *this,
        struct _DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE *a2,
        struct _DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE_RETURN *a3)
{
  struct _DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE_RETURN *v3; // r12
  __int64 RemoteBundleObject; // rsi
  DxgkCompositionObject *v7; // r14
  __int64 v8; // rdx
  unsigned int v9; // eax
  __int64 v10; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGFASTMUTEX *v12; // rax
  unsigned int *v13; // r13
  DxgkCompositionObject *v14; // rax
  _KPROCESS *v15; // rdx
  bool v16; // zf
  __int64 v17; // rax
  char v18; // bl
  __int64 v19; // r12
  HANDLE v20; // rcx
  NTSTATUS v21; // esi
  __int64 v22; // rax
  HANDLE v23; // rcx
  __int64 v24; // r12
  unsigned int v25; // eax
  __int64 v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // rbx
  HANDLE v31; // rcx
  PVOID Object; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v35[16]; // [rsp+60h] [rbp-A0h] BYREF
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-90h] BYREF
  char v37; // [rsp+A0h] [rbp-60h]
  HANDLE Handle[32]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = a3;
  LODWORD(RemoteBundleObject) = -1073741811;
  v7 = 0LL;
  memset(Handle, 0, sizeof(Handle));
  v9 = *((_DWORD *)a2 + 47);
  v10 = 31LL;
  if ( v9 < 0x1F )
  {
    v10 = v9;
  }
  *((_DWORD *)a2 + 47) = v10;
  Current = DXGPROCESS::GetCurrent(v10, v8);
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 216LL))() )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    v13 = (unsigned int *)((char *)a2 + 12);
    goto LABEL_36;
  }
  v12 = (struct DXGFASTMUTEX *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v35, v12, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v35);
  v13 = (unsigned int *)((char *)a2 + 12);
  v14 = (DxgkCompositionObject *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 1) + 72LL))(
                                   *((_QWORD *)this + 1),
                                   *((unsigned int *)a2 + 3),
                                   17LL);
  if ( v14 )
  {
    v7 = v14;
    DxgkCompositionObject::AddRef(v14);
  }
  else
  {
    WdLogSingleEntry2(3LL, *v13, -1073741811LL);
  }
  if ( v35[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v35);
  }
  if ( !v7 )
  {
LABEL_36:
    WdLogSingleEntry2(3LL, *v13, (int)RemoteBundleObject);
    goto LABEL_37;
  }
  v15 = (_KPROCESS *)*((_QWORD *)this + 5);
  v37 = 0;
  CPROCESSATTACHHELPER::Attach(&ApcState, v15);
  RemoteBundleObject = (int)DxgkExtractRemoteBundleObject(
                              *((unsigned int *)a2 + 334),
                              (unsigned int)(*((_DWORD *)a2 + 47) + 1),
                              Handle,
                              *((struct _EPROCESS **)this + 3));
  if ( v37 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (int)RemoteBundleObject < 0 )
  {
    WdLogSingleEntry1(3LL, RemoteBundleObject);
    goto LABEL_32;
  }
  v16 = !DXGVAILOBJECT::IsIFlipFeatureEnabled();
  v17 = *((unsigned int *)a2 + 47);
  v18 = !v16;
  v19 = 0LL;
  if ( !(_DWORD)v17 )
  {
LABEL_20:
    v23 = Handle[v17];
    v24 = *((_QWORD *)a2 + 4);
    v25 = *((_DWORD *)a2 + 44) & 0xFFFFFFEF;
    *((_QWORD *)a2 + 150) = v23;
    v26 = ((v18 & 1) << 6) | (v25 | (16 * (v18 & 1))) & 0xFFFFFFBF;
    *((_DWORD *)a2 + 44) = v26;
    v27 = (_QWORD *)WdLogNewEntry5_WdTrace(v26);
    v27[3] = *((unsigned int *)a2 + 3);
    v27[4] = v7;
    v27[5] = *((int *)a2 + 4);
    v27[6] = *((_QWORD *)a2 + 4);
    LOBYTE(v28) = *((_DWORD *)a2 + 4) != 0;
    v29 = (*(__int64 (__fastcall **)(_QWORD *, char *, __int64, char *))(*((_QWORD *)v7 + 4) + 24LL))(
            (_QWORD *)v7 + 4,
            (char *)a2 + 24,
            v28,
            (char *)a3 + 16);
    RemoteBundleObject = v29;
    if ( v29 >= 0 )
    {
      if ( v24 != *((_QWORD *)a3 + 2) )
      {
        WdLogSingleEntry4(3LL, *((unsigned int *)a2 + 3), (__int64)v7, *((_QWORD *)a2 + 4), *((_QWORD *)a3 + 2));
      }
    }
    else
    {
      WdLogSingleEntry5(2LL, *((unsigned int *)a2 + 3), (__int64)v7, *((int *)a2 + 4), *((_QWORD *)a2 + 4), v29);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"PairedBind(0x%I64x = 0x%I64x, 0x%I64x, 0x%I64x) failed. Returning 0x%I64x",
        *((unsigned int *)a2 + 3),
        (__int64)v7,
        *((int *)a2 + 4),
        *((_QWORD *)a2 + 4),
        RemoteBundleObject);
    }
    goto LABEL_27;
  }
  while ( 1 )
  {
    v20 = Handle[v19];
    *((_QWORD *)a2 + 4 * (unsigned int)v19 + 24) = v20;
    if ( v18 )
    {
      break;
    }
LABEL_19:
    v17 = *((unsigned int *)a2 + 47);
    v19 = (unsigned int)(v19 + 1);
    if ( (unsigned int)v19 >= (unsigned int)v17 )
    {
      goto LABEL_20;
    }
  }
  Object = 0LL;
  v21 = ObReferenceObjectByHandle(v20, 0xF0000u, g_pDxgkSharedAllocationObjectType, 1, &Object, 0LL);
  if ( v21 >= 0 )
  {
    v22 = *((_QWORD *)Object + 2);
    if ( v22 )
    {
      if ( *(_DWORD *)(v22 + 132) == 1 )
      {
        v18 &= (*(_DWORD *)(*(_QWORD *)(v22 + 136) - 44LL) & 0x2000) != 0;
        ObfDereferenceObject(Object);
        goto LABEL_19;
      }
    }
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  LODWORD(RemoteBundleObject) = -1073741811;
LABEL_27:
  v30 = 0LL;
  if ( *((_DWORD *)a2 + 47) != -1 )
  {
    do
    {
      v31 = Handle[v30];
      if ( v31 )
      {
        ObCloseHandle(v31, 1);
      }
      v30 = (unsigned int)(v30 + 1);
    }
    while ( (unsigned int)v30 < *((_DWORD *)a2 + 47) + 1 );
  }
  v3 = a3;
LABEL_32:
  FlipManagerDwmReleaseFlipManagerObject(v7);
  if ( (int)RemoteBundleObject < 0 )
  {
    goto LABEL_36;
  }
LABEL_37:
  *((_DWORD *)v3 + 1) = RemoteBundleObject;
  return (unsigned int)RemoteBundleObject;
}
