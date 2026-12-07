/*
 * XREFs of ?GetClientStatistics@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAPEAUDXG_CLIENT_STATISTICS@@W4_D3DKMT_CLIENTHINT@@@Z
 * Callers:
 *     ??0DXGCONTEXT@@QEAA@PEAVDXGDEVICE@@IIU_D3DDDI_CREATECONTEXTFLAGS@@W4_D3DKMT_CLIENTHINT@@E@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

struct DXG_CLIENT_STATISTICS *__fastcall DXGPROCESS_RENDER_ADAPTER_INFO::GetClientStatistics(
        DXGPROCESS_RENDER_ADAPTER_INFO *this,
        enum _D3DKMT_CLIENTHINT a2)
{
  _QWORD *v3; // rdi
  unsigned __int64 *v4; // rsi
  _OWORD *i; // rbx
  _OWORD *v6; // rax
  _QWORD *v7; // rax

  v3 = (_QWORD *)((char *)this + 136);
  v4 = (unsigned __int64 *)((char *)this + 112);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  v4[1] = (unsigned __int64)KeGetCurrentThread();
  for ( i = (_OWORD *)*v3; i != (_OWORD *)v3; i = *(_OWORD **)i )
  {
    if ( *((_DWORD *)i + 4) == a2 )
    {
      goto LABEL_6;
    }
  }
  v6 = operator new[](0x20uLL, 0x4B677844u, POOL_FLAG_PAGED);
  i = v6;
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_DWORD *)v6 + 4) = a2;
    v7 = (_QWORD *)v3[1];
    if ( (_QWORD *)*v7 != v3 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)i = v3;
    *((_QWORD *)i + 1) = v7;
    *v7 = i;
    v3[1] = i;
  }
  else
  {
    i = 0LL;
  }
LABEL_6:
  v4[1] = 0LL;
  ExReleasePushLockExclusiveEx(v4, 0);
  KeLeaveCriticalRegion();
  return (struct DXG_CLIENT_STATISTICS *)i;
}
