/*
 * XREFs of ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ @ 0x180442320
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x18025D004 (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180440BF4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::GetMTPTDriveType(CMtPtLocal *this)
{
  _QWORD *v1; // rcx
  __int64 v2; // rdi
  __int64 v3; // rcx
  _DWORD *v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _DWORD *v7; // rax
  int v8; // ebx
  __int64 v9; // rcx
  const WCHAR *v10; // rax
  UINT DriveTypeW; // eax
  _DWORD *i; // rcx
  unsigned int v14; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v15; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v3 = v1[72];
    v4 = &unk_18077C764;
    v5 = 0;
    v6 = 6LL;
    do
    {
      if ( (*(_DWORD *)(v3 + 36) & *(v4 - 1)) != 0 )
        v5 |= *v4;
      v4 += 2;
      --v6;
    }
    while ( v6 );
    if ( v5 == 32 && (int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(v3 + 8), &v14, &v15) >= 0 )
    {
      v7 = &unk_18077C6F4;
      v8 = 0;
      v9 = 14LL;
      do
      {
        if ( (v14 & *(v7 - 1)) != 0 )
          v8 |= *v7;
        v7 += 2;
        --v9;
      }
      while ( v9 );
      return v8 | 0x20u;
    }
  }
  else
  {
    v10 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
    DriveTypeW = GetDriveTypeW(v10);
    v5 = 0;
    for ( i = dword_18077C670; DriveTypeW != *i; i += 2 )
    {
      v2 = (unsigned int)(v2 + 1);
      if ( (unsigned int)v2 >= 4 )
        return v5;
    }
    return (unsigned int)dword_18077C670[2 * v2 + 1];
  }
  return v5;
}
