/*
 * XREFs of ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x180442A10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z @ 0x18025CFAC (-CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x18025D074 (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CDBurn_IsBlankDisc@@YAHPEBG@Z @ 0x18025D300 (-CDBurn_IsBlankDisc@@YAHPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180441414 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::GetMTPTContentType(CMtPtLocal *this)
{
  __int64 v2; // rdi
  _QWORD *v3; // rcx
  __int64 v4; // rcx
  unsigned int v5; // edx
  _DWORD *v6; // rax
  __int64 v7; // r8
  unsigned int v8; // ebx
  unsigned int *v9; // rax
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v4 = v3[72];
    v5 = 0;
    v6 = &unk_18077C454;
    v7 = 8LL;
    do
    {
      if ( (*(_DWORD *)(v4 + 56) & *(v6 - 1)) != 0 )
        v5 |= *v6;
      v6 += 2;
      --v7;
    }
    while ( v7 );
    v8 = 5;
    if ( (v5 & 5) != 5 )
    {
      v8 = 3;
      if ( (v5 & 3) != 3 )
      {
        if ( (v5 & 1) != 0 )
        {
          v8 = 1;
        }
        else
        {
          v8 = v5;
          if ( (v5 & 8) != 0 )
            v8 = 8;
        }
      }
    }
    if ( (*(_DWORD *)(v4 + 48) & 0x20000000) == 0
      && (unsigned int)CDBurn_DriveSupportedForDataBurn(*(const unsigned __int16 **)(v4 + 8))
      && (unsigned int)CDBurn_IsBlankDisc(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL))
      && (int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL), &v12, &v11) >= 0 )
    {
      v9 = dword_18077C4B0;
      v8 = 0;
      while ( v11 != *v9 )
      {
        v2 = (unsigned int)(v2 + 1);
        v9 += 2;
        if ( (unsigned int)v2 >= 0xC )
          return v8;
      }
      return dword_18077C4B0[2 * v2 + 1];
    }
  }
  else
  {
    return (*(unsigned int (__fastcall **)(_QWORD *))(*v3 + 536LL))(v3) != 0;
  }
  return v8;
}
