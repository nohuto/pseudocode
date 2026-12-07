/*
 * XREFs of ??_GCDrawListCache@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 *     ?clear_region@?$vector_facade@PEAVCDrawListEntry@@V?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@PEAVIDeviceResource@@V?$pointer_buffer_impl@PEAVIDeviceResource@@@detail@@@detail@@IEAAX_K0@Z
 *     ?first@?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@QEBAPEAPEAVCDrawListEntry@@XZ
 *     ?first@?$pointer_buffer_impl@PEAVIDeviceResource@@@detail@@QEBAPEAPEAVIDeviceResource@@XZ
 *     ?GetCurrent@CThreadContext@@SAJPEAPEAV1@@Z
 *     ?ReleaseDrawListEntries@CDrawListCache@@AEAAXXZ
 *     ?size@?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@AEBA_KXZ
 *     ?size@?$pointer_buffer_impl@PEAVIDeviceResource@@@detail@@AEBA_KXZ
 *     ModuleFailFastForHRESULT
 */

CDrawListCache *__fastcall CDrawListCache::`scalar deleting destructor'(CDrawListCache *this, char a2)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  signed __int32 Current; // eax
  struct CThreadContext *v13; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  struct CThreadContext *v18; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CDrawListCache::`vftable'{for `CMILRefCountBaseT<IMILRefCount>'};
  *((_QWORD *)this + 2) = &CDrawListCache::`vftable'{for `IDeviceResourceNotify'};
  CDrawListCache::ReleaseDrawListEntries(this);
  v4 = 8 * detail::pointer_buffer_impl<IDeviceResource *>::size((_QWORD *)this + 7);
  v5 = detail::pointer_buffer_impl<IDeviceResource *>::first((_QWORD *)this + 7) + v4;
  v7 = (__int64)(v5 - detail::pointer_buffer_impl<IDeviceResource *>::first((_QWORD *)this + 7)) >> 3;
  if ( v7 )
  {
    detail::vector_facade<IDeviceResource *,detail::pointer_buffer_impl<IDeviceResource *>>::clear_region(
      (_QWORD *)this + 7,
      v6,
      v7);
  }
  if ( (*((_BYTE *)this + 56) & 3) == 1 )
  {
    v16 = detail::pointer_buffer_impl<IDeviceResource *>::first((_QWORD *)this + 7);
    operator delete((void *)(v16 - 16));
  }
  v8 = 8 * detail::pointer_buffer_impl<CDrawListEntry *>::size((_QWORD *)this + 6);
  v9 = detail::pointer_buffer_impl<CDrawListEntry *>::first((_QWORD *)this + 6) + v8;
  v11 = (__int64)(v9 - detail::pointer_buffer_impl<CDrawListEntry *>::first((_QWORD *)this + 6)) >> 3;
  if ( v11 )
  {
    detail::vector_facade<CDrawListEntry *,detail::pointer_buffer_impl<CDrawListEntry *>>::clear_region(
      (_QWORD *)this + 6,
      v10,
      v11);
  }
  if ( (*((_BYTE *)this + 48) & 3) == 1 )
  {
    v15 = detail::pointer_buffer_impl<CDrawListEntry *>::first((_QWORD *)this + 6);
    operator delete((void *)(v15 - 16));
  }
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      Current = CThreadContext::GetCurrent(&v18);
      if ( Current < 0 )
      {
        ModuleFailFastForHRESULT(Current, retaddr);
      }
      v13 = v18;
      if ( *((_DWORD *)v18 + 29) >= *((_DWORD *)v18 + 28) )
      {
        operator delete(this);
      }
      else
      {
        *(_QWORD *)this = *((_QWORD *)v18 + 15);
        ++*((_DWORD *)v13 + 29);
        *((_QWORD *)v13 + 15) = this;
      }
    }
  }
  return this;
}
