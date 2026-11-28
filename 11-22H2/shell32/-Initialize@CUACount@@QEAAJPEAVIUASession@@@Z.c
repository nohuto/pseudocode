/*
 * XREFs of ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180088480
 * Callers:
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18000BE50 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180086774 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180086C00 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18061E364 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x18061E65C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CUACount::Initialize(CUACount *this, struct IUASession *a2)
{
  int v2; // eax
  int v4; // ecx

  v2 = *((_DWORD *)this + 20);
  *((_QWORD *)this + 9) = a2;
  if ( (v2 & 1) == 0 )
  {
    v2 |= 1u;
    *(_QWORD *)((char *)this + 4) = 0LL;
    *((_DWORD *)this + 20) = v2;
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 17) = 0;
    *(_DWORD *)this = -1;
  }
  v4 = *(_DWORD *)this;
  if ( v4 == -1 )
  {
    *((_DWORD *)this + 20) = v2 | 2;
    goto LABEL_7;
  }
  if ( v4 < 0 )
LABEL_7:
    v4 = (*(__int64 (__fastcall **)(struct IUASession *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)this = v4;
  return 0LL;
}
