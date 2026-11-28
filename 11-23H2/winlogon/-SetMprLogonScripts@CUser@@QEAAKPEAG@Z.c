/*
 * XREFs of ?SetMprLogonScripts@CUser@@QEAAKPEAG@Z @ 0x14009D560
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000B9E0 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 */

__int64 __fastcall CUser::SetMprLogonScripts(HANDLE *this, unsigned __int16 *a2)
{
  unsigned int v4; // edi
  int v5; // edx
  unsigned __int16 *i; // rax
  unsigned __int16 v7; // cx
  _WORD *v8; // rax
  unsigned __int16 v9; // cx

  v4 = 8;
  v5 = 0;
  for ( i = a2; ; ++i )
  {
    v7 = *i;
    if ( !*i )
      break;
    while ( v7 )
    {
      if ( v7 == 44 )
        ++v5;
      v7 = *++i;
    }
  }
  v8 = HeapAlloc(this[1], 8u, 2LL * (v5 + (unsigned int)(i - a2) + 1));
  this[32] = v8;
  if ( v8 )
  {
    while ( 1 )
    {
      v9 = *a2;
      if ( !*a2 )
        break;
      while ( v9 )
      {
        *v8 = v9;
        if ( *a2 == 44 )
          *++v8 = 44;
        ++a2;
        ++v8;
        v9 = *a2;
      }
      *v8 = 44;
      ++a2;
      ++v8;
    }
    *v8 = 0;
    return 0;
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  return v4;
}
