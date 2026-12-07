/*
 * XREFs of ?vEmergency@MAPPER@@QEAAXXZ
 * Callers:
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAVXDCOBJ@@PEAUtagENUMLOGFONTEXDVW@@PEBGKKPEAKPEAU_POINTL@@3H@Z
 * Callees:
 *     ?bNearMatch@MAPPER@@QEAAHAEAVPFEOBJ@@PEAEH@Z
 *     ?ppfeFirst@ENUMFHOBJ@@QEAAPEAVPFE@@XZ
 *     ?ppfeNext@ENUMFHOBJ@@QEAAPEAVPFE@@XZ
 *     ?vSetBest@MAPPER@@QEAAXPEAVPFE@@HE@Z
 *     ulCharsetToCodePage
 */

void __fastcall MAPPER::vEmergency(MAPPER *this)
{
  unsigned __int8 v2; // bp
  int v3; // edi
  __int64 v4; // r14
  _QWORD *v5; // rdx
  _DWORD *v6; // rax
  struct PFE *i; // rax
  int v8; // eax
  struct PFE *v9; // rsi
  __int64 v10; // rax
  Gre::Base *v11; // rcx
  _QWORD v12[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+30h] [rbp-28h]
  unsigned __int8 v14; // [rsp+60h] [rbp+8h] BYREF
  struct PFE *v15; // [rsp+68h] [rbp+10h] BYREF

  v14 = 1;
  v2 = 1;
  v3 = 0;
  v13 = 0LL;
  v4 = *(_QWORD *)(SGDGetSessionState(this) + 32);
  v5 = *(_QWORD **)(v4 + 20272);
  **((_DWORD **)this + 29) = 0;
  *((_DWORD *)this + 52) = -1;
  v6 = (_DWORD *)*((_QWORD *)this + 27);
  *((_QWORD *)this + 25) = 0LL;
  v12[0] = v5;
  *v6 = 0;
  **((_DWORD **)this + 28) = 1;
  *(_DWORD *)(*((_QWORD *)this + 28) + 4LL) = 1;
  *((_DWORD *)this + 63) &= ~0x80u;
  *((_DWORD *)this + 45) = -2;
  v12[1] = *v5;
  for ( i = ENUMFHOBJ::ppfeFirst((ENUMFHOBJ *)v12); ; i = ENUMFHOBJ::ppfeNext((ENUMFHOBJ *)v12) )
  {
    v9 = i;
    if ( !i )
    {
      break;
    }
    v15 = i;
    if ( (unsigned int)MAPPER::bNearMatch(this, (struct PFEOBJ *)&v15, &v14, 1) )
    {
      MAPPER::vSetBest(this, v9, 0, v14);
      v8 = *((_DWORD *)this + 46);
      v2 = v14;
      if ( !v8 )
      {
        v11 = (Gre::Base *)v14;
        goto LABEL_12;
      }
      *((_DWORD *)this + 45) = v8;
    }
  }
  if ( !*((_QWORD *)this + 25) )
  {
    *((_QWORD *)this + 25) = *(_QWORD *)(v4 + 19504);
    v10 = *(_QWORD *)(v4 + 19504);
    if ( v10 )
    {
      v3 = *(_DWORD *)(v10 + 80);
    }
    *((_DWORD *)this + 52) = v3;
  }
  v11 = (Gre::Base *)v2;
LABEL_12:
  **((_DWORD **)this + 29) |= (unsigned int)ulCharsetToCodePage(v11) << 8;
}
