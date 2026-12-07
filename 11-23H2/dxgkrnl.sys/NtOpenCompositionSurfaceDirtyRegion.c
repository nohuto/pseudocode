/*
 * XREFs of NtOpenCompositionSurfaceDirtyRegion
 * Callers:
 *     <none>
 * Callees:
 *     ?FindBuffer@CCompositionSurface@@IEBAJ_KPEAPEAVCCompositionBuffer@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetRealizationAt@CCompositionBuffer@@IEBAPEAVCBufferRealization@@I@Z
 *     ?LockForRead@CompositionSurfaceObject@@QEBAJPEAPEBVCCompositionSurface@@@Z
 *     ?OpenLifetimeDirtyRegion@CBufferRealization@@QEBAJPEAPEAUHRGN__@@@Z
 *     ?ResolveHandle@DxgkCompositionObject@@SAJPEAXKDW4DxgkCompositionObjectType@@PEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtOpenCompositionSurfaceDirtyRegion(void *a1, __int64 *a2, ULONG64 a3, HRGN *a4)
{
  signed int Buffer; // ebx
  __int64 v7; // rsi
  struct DXGGLOBAL *Global; // rax
  PVOID v9; // r14
  struct CBufferRealization *RealizationAt; // rax
  CBufferRealization *v11; // rcx
  struct DXGGLOBAL *v13; // rax
  CCompositionSurface *v14; // [rsp+38h] [rbp-90h] BYREF
  __int64 v15; // [rsp+40h] [rbp-88h]
  PVOID Object; // [rsp+48h] [rbp-80h] BYREF
  CCompositionBuffer *v17; // [rsp+50h] [rbp-78h] BYREF
  unsigned int v18[4]; // [rsp+58h] [rbp-70h]
  __int128 v19; // [rsp+68h] [rbp-60h]
  __int64 v20; // [rsp+78h] [rbp-50h]
  __int128 v21; // [rsp+80h] [rbp-48h]
  __int128 v22; // [rsp+90h] [rbp-38h]
  __int64 v23; // [rsp+A0h] [rbp-28h]
  HRGN v24; // [rsp+D8h] [rbp+10h] BYREF
  HRGN *v25; // [rsp+E8h] [rbp+20h]

  v25 = a4;
  Buffer = 0;
  v7 = 0LL;
  v15 = 0LL;
  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v24 = 0LL;
  if ( a2 && a3 )
  {
    if ( a2 + 1 < a2 || (unsigned __int64)(a2 + 1) > MmUserProbeAddress )
    {
      a2 = (__int64 *)MmUserProbeAddress;
    }
    v7 = *a2;
    v15 = *a2;
    if ( a3 + 40 < a3 || a3 + 40 > MmUserProbeAddress )
    {
      a3 = MmUserProbeAddress;
    }
    v21 = *(_OWORD *)a3;
    v22 = *(_OWORD *)(a3 + 16);
    v23 = *(_QWORD *)(a3 + 32);
    *(_OWORD *)v18 = v21;
    v19 = v22;
    v20 = v23;
  }
  else
  {
    Buffer = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( Buffer >= 0 )
  {
    Global = DXGGLOBAL::GetGlobal();
    if ( (*(unsigned int (**)(void))(*((_QWORD *)Global + 38069) + 560LL))() )
    {
      Object = 0LL;
      Buffer = DxgkCompositionObject::ResolveHandle(a1, 1u, 1, 1, &Object);
      if ( Buffer >= 0 )
      {
        v9 = Object;
        v14 = 0LL;
        Buffer = CompositionSurfaceObject::LockForRead((CompositionSurfaceObject *)Object, &v14);
        if ( Buffer >= 0 )
        {
          v17 = 0LL;
          Buffer = CCompositionSurface::FindBuffer(v14, v7, &v17);
          if ( Buffer >= 0 )
          {
            RealizationAt = CCompositionBuffer::GetRealizationAt(v17, v18[1]);
            v11 = 0LL;
            if ( RealizationAt )
            {
              v11 = RealizationAt;
            }
            Buffer = RealizationAt == 0LL ? 0xC0000225 : 0;
            if ( RealizationAt )
            {
              Buffer = CBufferRealization::OpenLifetimeDirtyRegion(v11, &v24);
            }
          }
          CCompositionSurface::UnlockAndRelease(v14);
        }
        ObfDereferenceObject(v9);
      }
    }
    else
    {
      Buffer = -1073741790;
    }
  }
  if ( a4 )
  {
    if ( a4 + 1 < a4 || (unsigned __int64)(a4 + 1) > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *a4 = v24;
  }
  else
  {
    Buffer = -1073741811;
  }
  if ( Buffer < 0 && v24 )
  {
    v13 = DXGGLOBAL::GetGlobal();
    (*(void (__fastcall **)(HRGN))(*((_QWORD *)v13 + 38069) + 72LL))(v24);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)Buffer;
}
