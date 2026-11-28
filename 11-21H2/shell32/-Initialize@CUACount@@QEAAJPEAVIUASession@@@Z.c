/*
 * XREFs of ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x1800994C8
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x1800981D0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x1800993BC (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18056F9A8 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x18056FCA0 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CUACount::Initialize(CUACount *this, struct IUASession *a2)
{
  int v2; // eax
  int v4; // ecx

  v2 = *((_DWORD *)this + 20);
  *((_QWORD *)this + 9) = a2;
  if ( (v2 & 1) != 0 )
  {
    v4 = *(_DWORD *)this;
    if ( v4 != -1 )
      goto LABEL_3;
  }
  else
  {
    *(_DWORD *)this = -1;
    *(_QWORD *)((char *)this + 4) = 0LL;
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 17) = 0;
    v4 = -1;
    v2 |= 1u;
  }
  *((_DWORD *)this + 20) = v2 | 2;
LABEL_3:
  if ( v4 < 0 )
    v4 = (*(__int64 (__fastcall **)(struct IUASession *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)this = v4;
  return 0LL;
}
