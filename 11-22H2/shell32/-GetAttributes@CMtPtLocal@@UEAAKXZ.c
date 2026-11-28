/*
 * XREFs of ?GetAttributes@CMtPtLocal@@UEAAKXZ @ 0x180441AC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180441414 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_IsReadOnly@CMtPtLocal@@AEAAHXZ @ 0x1804461F0 (-_IsReadOnly@CMtPtLocal@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::GetAttributes(CMtPtLocal *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  const WCHAR *v4; // rax

  v2 = -1;
  if ( !CMtPtLocal::CanUseVolume(this) || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 368LL))(v3) )
    goto LABEL_7;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this)
    && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
  {
    if ( (unsigned int)CMtPtLocal::_IsReadOnly(this) )
      return *(unsigned int *)(*((_QWORD *)this + 72) + 68LL);
LABEL_7:
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
    return GetFileAttributesW(v4);
  }
  return v2;
}
