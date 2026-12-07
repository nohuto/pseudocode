/*
 * XREFs of ?NotifyProcessFreeze@ADAPTER_RENDER@@QEAAXPEAVDXGPROCESS@@@Z
 * Callers:
 *     ?NotifyProcessFreeze@DXGPROCESS@@QEAAXXZ
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PurgeSegments@ADAPTER_RENDER@@AEAAXU_VIDMM_PURGE_FLAGS@@PEAVDXGPROCESS@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

void __fastcall ADAPTER_RENDER::NotifyProcessFreeze(ADAPTER_RENDER *this, struct DXGPROCESS *a2)
{
  struct DXGADAPTER *v4; // rcx
  _BYTE v5[8]; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v6; // [rsp+28h] [rbp-C0h]
  char v7; // [rsp+30h] [rbp-B8h]
  _BYTE v8[144]; // [rsp+40h] [rbp-A8h] BYREF

  if ( !DXGADAPTER::IsDxgmms2(*((DXGADAPTER **)this + 2)) )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v8, v4, 0LL);
    if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v8, 0LL) < 0 )
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v8);
      return;
    }
    ADAPTER_RENDER::PurgeSegments((_EX_RUNDOWN_REF *)this, 0x19u, (__int64)a2);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v8);
  }
  v6 = *((_QWORD *)this + 2);
  v7 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v5);
  if ( *(_DWORD *)(*((_QWORD *)this + 2) + 200LL) == 1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*((_QWORD *)this + 95) + 8LL) + 1088LL))(*((_QWORD *)this + 96));
  }
  if ( v7 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v5);
  }
}
