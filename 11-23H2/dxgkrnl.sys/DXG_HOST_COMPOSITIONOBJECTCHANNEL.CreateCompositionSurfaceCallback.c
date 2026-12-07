/*
 * XREFs of ?CreateCompositionSurfaceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE@@PEAU_DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE_RETURN@@@Z
 * Callers:
 *     ?ProcessChannelMessage@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@UEAAJPEAXI@Z
 * Callees:
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Create@CompositionSurfaceObject@@SAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAPEAX@Z
 *     ?FlipManagerDwmReleaseFlipManagerObject@@YAXPEAUFlipManagerObject@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::CreateCompositionSurfaceCallback(
        DXG_HOST_COMPOSITIONOBJECTCHANNEL *this,
        struct _DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE *a2,
        struct _DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE_RETURN *a3,
        __int64 a4)
{
  struct CompositionSurfaceObject *v6; // rdi
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  HANDLE v14; // rdi
  __int64 CurrentProcess; // rax
  int v16; // eax
  int v17; // eax
  _KPROCESS *v18; // rdx
  void **v20; // [rsp+20h] [rbp-89h]
  __int64 v21; // [rsp+28h] [rbp-81h]
  __int64 v22; // [rsp+30h] [rbp-79h]
  __int64 v23; // [rsp+38h] [rbp-71h]
  struct CompositionSurfaceObject *v24; // [rsp+50h] [rbp-59h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-51h] BYREF
  HANDLE v26; // [rsp+60h] [rbp-49h] BYREF
  struct _OBJECT_ATTRIBUTES v27; // [rsp+68h] [rbp-41h] BYREF
  _KAPC_STATE ApcState; // [rsp+98h] [rbp-11h] BYREF
  char v29; // [rsp+C8h] [rbp+1Fh]

  v27.SecurityDescriptor = (PVOID)*((_QWORD *)this + 6);
  v26 = 0LL;
  Handle = 0LL;
  *(_QWORD *)&v27.Length = 48LL;
  v24 = 0LL;
  v6 = 0LL;
  memset(&v27.RootDirectory, 0, 24);
  v27.SecurityQualityOfService = 0LL;
  v7 = CompositionSurfaceObject::Create(0LL, &v27, 3u, a4, &v26);
  LODWORD(v9) = v7;
  if ( v7 >= 0 )
  {
    v10 = CompositionSurfaceObject::ResolveHandle(v26, 2u, v8, &v24);
    v9 = v10;
    if ( v10 < 0 )
    {
      goto LABEL_5;
    }
    v13 = *((_QWORD *)this + 4);
    v14 = v26;
    CurrentProcess = PsGetCurrentProcess(v12, v11);
    LOBYTE(v23) = 1;
    LODWORD(v22) = 6;
    LODWORD(v21) = 0;
    LODWORD(v20) = 0;
    v16 = ObDuplicateObject(CurrentProcess, (__int64)v14, v13, (__int64)&Handle, (__int64)v20, v21, v22, v23);
    v9 = v16;
    if ( v16 >= 0 )
    {
      v6 = v24;
      v17 = (*(__int64 (__fastcall **)(_QWORD, struct CompositionSurfaceObject *, __int64))(**((_QWORD **)this + 1)
                                                                                          + 56LL))(
              *((_QWORD *)this + 1),
              v24,
              17LL);
      if ( v17 )
      {
        *((_DWORD *)a3 + 3) = v17;
        v6 = 0LL;
        *((_QWORD *)a3 + 2) = Handle;
        goto LABEL_12;
      }
      LODWORD(v9) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"AllocateHandle failed. Returning 0x%I64x",
        -1073741801LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
LABEL_5:
      WdLogSingleEntry1(3LL, v9);
      v6 = v24;
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, v7);
  }
  if ( Handle )
  {
    v18 = (_KPROCESS *)*((_QWORD *)this + 4);
    v29 = 0;
    CPROCESSATTACHHELPER::Attach(&ApcState, v18);
    ObCloseHandle(Handle, 1);
    if ( v29 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
  }
LABEL_12:
  if ( v26 )
  {
    ObCloseHandle(v26, 1);
  }
  if ( v6 )
  {
    FlipManagerDwmReleaseFlipManagerObject(v6);
  }
  *((_DWORD *)a3 + 1) = v9;
  return (unsigned int)v9;
}
