/*
 * XREFs of ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMtPtLocal::IsRemovableDevice(CMtPtLocal *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  const unsigned __int16 *v4; // r8
  __int64 v5; // r9
  const WCHAR *v6; // rax
  bool v8; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v9[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = *((_QWORD *)this + 72);
  v2 = 0;
  if ( !v1 )
  {
    goto LABEL_13;
  }
  v4 = *(const unsigned __int16 **)(v1 + 8);
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( v4[v5] );
  if ( StringCchCopyNW(v9, 0x104uLL, v4, v5 - 1) >= 0 && (int)GetRemovableStateFromVolumePath(v9, &v8) >= 0 )
  {
    return v8;
  }
  else
  {
LABEL_13:
    if ( CMtPtLocal::CanUseVolume(this) )
    {
      return (*(_DWORD *)(*((_QWORD *)this + 72) + 40LL) >> 26) & 1;
    }
    else
    {
      v6 = (const WCHAR *)(*(__int64 (**)(void))(*(_QWORD *)this + 568LL))();
      LOBYTE(v2) = GetDriveTypeW(v6) == 2;
    }
  }
  return v2;
}
