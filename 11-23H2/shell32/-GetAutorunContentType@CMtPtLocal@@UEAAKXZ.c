/*
 * XREFs of ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ @ 0x180441410
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x18025D004 (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180440BF4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::GetAutorunContentType(CMtPtLocal *this)
{
  __int64 v2; // rdi
  _QWORD *v3; // rcx
  __int64 v4; // rdx
  _DWORD *v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  unsigned int *v8; // rax
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( !CMtPtLocal::CanUseVolume(this) )
  {
    v6 = 0;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v3 + 536LL))(v3) )
      v6 = 2;
    if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
      return v6;
LABEL_17:
    v6 |= 0x40u;
    return v6;
  }
  v4 = v3[72];
  v5 = &unk_18077C534;
  v6 = 0;
  v7 = 8LL;
  do
  {
    if ( (*(_DWORD *)(v4 + 56) & *(v5 - 1)) != 0 )
      v6 |= *v5;
    v5 += 2;
    --v7;
  }
  while ( v7 );
  if ( (*(_DWORD *)(v4 + 48) & 0x20000000) != 0 )
    goto LABEL_17;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this)
    && (int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL), &v11, &v10) >= 0 )
  {
    v8 = dword_18077C5C0;
    v6 = 0;
    while ( v10 != *v8 )
    {
      v2 = (unsigned int)(v2 + 1);
      v8 += 2;
      if ( (unsigned int)v2 >= 0xC )
        return v6;
    }
    return dword_18077C5C0[2 * v2 + 1];
  }
  return v6;
}
