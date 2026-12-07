/*
 * XREFs of ?IsCDROM@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMtPtLocal::IsCDROM(CMtPtLocal *this)
{
  _QWORD *v1; // rcx
  unsigned int v2; // ebx
  const WCHAR *v3; // rax

  v2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    return *(_DWORD *)(v1[72] + 36LL) & 0x10;
  }
  else
  {
    v3 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
    LOBYTE(v2) = GetDriveTypeW(v3) == 5;
  }
  return v2;
}
