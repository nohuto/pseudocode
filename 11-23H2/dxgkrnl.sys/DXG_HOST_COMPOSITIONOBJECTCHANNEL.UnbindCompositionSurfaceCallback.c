/*
 * XREFs of ?UnbindCompositionSurfaceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE@@PEAU_DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE_RETURN@@@Z
 * Callers:
 *     ?ProcessChannelMessage@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@UEAAJPEAXI@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddRef@DxgkCompositionObject@@QEBAJXZ
 *     ?FlipManagerDwmReleaseFlipManagerObject@@YAXPEAUFlipManagerObject@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::UnbindCompositionSurfaceCallback(
        DXG_HOST_COMPOSITIONOBJECTCHANNEL *this,
        struct _DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE *a2,
        struct _DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE_RETURN *a3)
{
  int v6; // ebx
  DxgkCompositionObject *v7; // rdi
  BOOL v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGFASTMUTEX *v12; // rax
  __int64 v13; // rcx
  unsigned int *v14; // r14
  DxgkCompositionObject *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rdx
  int v19; // eax
  _BYTE v21[8]; // [rsp+50h] [rbp-28h] BYREF
  char v22; // [rsp+58h] [rbp-20h]

  v6 = -1073741811;
  v7 = 0LL;
  v8 = 0;
  DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v21);
  Current = DXGPROCESS::GetCurrent(v10, v9);
  if ( Current )
  {
    if ( (*((_DWORD *)Current + 106) & 0x800) == 0 )
    {
      v8 = (*(__int64 (**)(void))(*((_QWORD *)Current + 11) + 216LL))() != 0;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v22 )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v21);
  }
  if ( !v8 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    v14 = (unsigned int *)((char *)a2 + 12);
LABEL_19:
    WdLogSingleEntry3(3LL, *v14, *((int *)a2 + 4), v6);
    goto LABEL_20;
  }
  v12 = (struct DXGFASTMUTEX *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v21, v12, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v21);
  v13 = *((_QWORD *)this + 1);
  v14 = (unsigned int *)((char *)a2 + 12);
  v15 = (DxgkCompositionObject *)(*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v13 + 72LL))(
                                   v13,
                                   *((unsigned int *)a2 + 3),
                                   17LL);
  if ( v15 )
  {
    v7 = v15;
    DxgkCompositionObject::AddRef(v15);
  }
  else
  {
    WdLogSingleEntry2(3LL, *v14, -1073741811LL);
  }
  if ( v22 )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v21);
  }
  if ( !v7 )
  {
    goto LABEL_19;
  }
  v17 = (_QWORD *)WdLogNewEntry5_WdTrace(v16);
  v17[3] = *v14;
  v17[4] = v7;
  v17[5] = *((int *)a2 + 4);
  LOBYTE(v18) = *((_DWORD *)a2 + 4) != 0;
  v19 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*((_QWORD *)v7 + 4) + 32LL))((_QWORD *)v7 + 4, v18);
  v6 = v19;
  if ( v19 < 0 )
  {
    WdLogSingleEntry4(3LL, *v14, (__int64)v7, *((int *)a2 + 4), v19);
  }
  FlipManagerDwmReleaseFlipManagerObject(v7);
  if ( v6 < 0 )
  {
    goto LABEL_19;
  }
LABEL_20:
  *((_DWORD *)a3 + 1) = v6;
  return (unsigned int)v6;
}
