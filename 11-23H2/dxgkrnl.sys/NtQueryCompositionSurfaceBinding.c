/*
 * XREFs of NtQueryCompositionSurfaceBinding
 * Callers:
 *     <none>
 * Callees:
 *     ?LockForRead@CompositionSurfaceObject@@QEBAJPEAPEBVCCompositionSurface@@@Z
 *     ?QueryBinding@CCompositionSurface@@QEBAJ_KPEAUCSM_BUFFER_INFO@@@Z
 *     ?ResolveHandle@DxgkCompositionObject@@SAJPEAXKDW4DxgkCompositionObjectType@@PEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     __security_check_cookie
 *     memmove
 *     memset
 */

__int64 __fastcall NtQueryCompositionSurfaceBinding(void *a1, unsigned __int64 a2, struct CCompositionSurface *a3)
{
  __int64 *v4; // rbx
  __int64 v6; // rsi
  int Binding; // ebx
  PVOID v8; // r14
  struct CCompositionSurface *v10; // [rsp+38h] [rbp-570h] BYREF
  PVOID Object; // [rsp+40h] [rbp-568h] BYREF
  __int64 v12; // [rsp+48h] [rbp-560h]
  HANDLE Src[164]; // [rsp+60h] [rbp-548h] BYREF

  v4 = (__int64 *)a2;
  Object = a1;
  v10 = a3;
  v6 = 0LL;
  v12 = 0LL;
  memset(Src, 0, sizeof(Src));
  if ( a2 )
  {
    if ( a2 + 8 < a2 || a2 + 8 > MmUserProbeAddress )
    {
      v4 = (__int64 *)MmUserProbeAddress;
    }
    v6 = *v4;
    v12 = *v4;
  }
  KeEnterCriticalRegion();
  Object = 0LL;
  Binding = DxgkCompositionObject::ResolveHandle(a1, 1u, 1, 1, &Object);
  if ( Binding >= 0 )
  {
    v8 = Object;
    v10 = 0LL;
    Binding = CompositionSurfaceObject::LockForRead((CompositionSurfaceObject *)Object, &v10);
    if ( Binding >= 0 )
    {
      Binding = CCompositionSurface::QueryBinding(v10, v6, (struct CSM_BUFFER_INFO *)Src);
      CCompositionSurface::UnlockAndRelease(v10);
    }
    ObfDereferenceObject(v8);
  }
  if ( a3 )
  {
    if ( (struct CCompositionSurface *)((char *)a3 + 1312) < a3 || (unsigned __int64)a3 + 1312 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(a3, Src, 0x520uLL);
  }
  else
  {
    Binding = -1073741811;
  }
  KeLeaveCriticalRegion();
  return (unsigned int)Binding;
}
