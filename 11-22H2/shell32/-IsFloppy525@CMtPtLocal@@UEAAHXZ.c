/*
 * XREFs of ?IsFloppy525@CMtPtLocal@@UEAAHXZ @ 0x1801C18A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180441414 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::IsFloppy525(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  unsigned int v3; // ebx
  const WCHAR *v4; // rax

  v3 = 0;
  if ( (unsigned int)CMtPtLocal::CanUseVolume(this) )
  {
    return *(_DWORD *)(v2[72] + 36LL) & 2;
  }
  else
  {
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v2 + 568LL))(v2);
    if ( GetDriveTypeW(v4) == 2 )
      return (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26)) == 66;
  }
  return v3;
}
