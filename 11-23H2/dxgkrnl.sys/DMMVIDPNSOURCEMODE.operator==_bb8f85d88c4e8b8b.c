/*
 * XREFs of ??8DMMVIDPNSOURCEMODE@@QEBA_NAEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 * Callers:
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@AEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 * Callees:
 *     ??0DMMVIDPNSOURCEMODE@@QEAA@I@Z
 *     ??8DMMVIDPNSOURCEMODE@@QEBA_NAEBV0@@Z
 *     ?Initialize@DMMVIDPNSOURCEMODE@@QEAAJAEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@W4_D3DKMDT_VIDPN_SOURCE_MODE_TYPE@@@Z
 *     __security_check_cookie
 */

bool __fastcall DMMVIDPNSOURCEMODE::operator==(__int64 a1, __int64 a2)
{
  int v5; // eax
  __int64 v6; // rcx
  char v7; // bl
  __int64 v8; // rbp
  __int64 v9; // rax
  _BYTE v10[112]; // [rsp+20h] [rbp-98h] BYREF

  if ( *(_DWORD *)(a1 + 72) != *(_DWORD *)(a2 + 4) )
  {
    return 0;
  }
  DMMVIDPNSOURCEMODE::DMMVIDPNSOURCEMODE((DMMVIDPNSOURCEMODE *)v10, 0);
  v5 = DMMVIDPNSOURCEMODE::Initialize(
         (DMMVIDPNSOURCEMODE *)v10,
         (const struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *)(a2 + 8),
         (enum _D3DKMDT_VIDPN_SOURCE_MODE_TYPE)*(_DWORD *)(a2 + 4));
  v7 = 0;
  v8 = v5;
  if ( v5 >= 0 )
  {
    return DMMVIDPNSOURCEMODE::operator==(a1, (__int64)v10);
  }
  v9 = WdLogNewEntry5_WdTrace(v6);
  *(_QWORD *)(v9 + 24) = a2;
  *(_QWORD *)(v9 + 32) = v8;
  return v7;
}
