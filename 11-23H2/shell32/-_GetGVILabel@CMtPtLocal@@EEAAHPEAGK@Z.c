/*
 * XREFs of ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x180444E30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180440BF4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?GetLabel@CVolume@@QEAAJPEAGK@Z @ 0x180442114 (-GetLabel@CVolume@@QEAAJPEAGK@Z.c)
 *     ?SetLabel@CVolume@@QEAAXPEBG@Z @ 0x180443A9C (-SetLabel@CVolume@@QEAAXPEBG@Z.c)
 *     _GetVolumeInformationWithTimeout @ 0x180445550 (_GetVolumeInformationWithTimeout.c)
 */

__int64 __fastcall CMtPtLocal::_GetGVILabel(CMtPtLocal *this, char *a2, unsigned int a3)
{
  CVolume **v3; // rbx
  unsigned int v7; // esi
  __int64 v8; // rcx
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rax
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-248h] BYREF

  v3 = (CVolume **)((char *)this + 576);
  *(_WORD *)a2 = 0;
  v7 = 1;
  if ( CMtPtLocal::CanUseVolume(this) && (*((_BYTE *)*v3 + 32) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 488LL))(v8)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
    {
      return (int)CVolume::GetLabel(*v3, a2, a3) >= 0;
    }
  }
  else if ( !*v3 || *(_DWORD *)*v3 )
  {
    v10 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 568LL))(v8);
    GetVolumeInformationWithTimeout(v10, (unsigned __int16 *)a2, 0LL, 0LL, 0LL, 0);
  }
  else
  {
    v9 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 568LL))(v8);
    if ( (unsigned int)GetVolumeInformationWithTimeout(v9, v12, 0LL, 0LL, 0LL, 0) )
      CVolume::SetLabel((HLOCAL *)*v3, v12);
  }
  return v7;
}
