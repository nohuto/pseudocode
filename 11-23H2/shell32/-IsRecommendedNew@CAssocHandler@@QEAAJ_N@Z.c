/*
 * XREFs of ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x18033D2F0
 * Callers:
 *     ?IsRecommended@CAssocHandler@@UEAAJXZ @ 0x1801AEDD0 (-IsRecommended@CAssocHandler@@UEAAJXZ.c)
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180340334 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsEffectiveDefault@CAssocHandler@@AEAAJPEA_N@Z @ 0x18033C544 (-IsEffectiveDefault@CAssocHandler@@AEAAJPEA_N@Z.c)
 *     ?IsInMRU@CAssocHandler@@AEAA_NXZ @ 0x18033C8F0 (-IsInMRU@CAssocHandler@@AEAA_NXZ.c)
 */

__int64 __fastcall CAssocHandler::IsRecommendedNew(CAssocHandler *this, char a2)
{
  bool v2; // zf
  unsigned int v3; // ebx
  char v5; // al
  bool v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (*((_DWORD *)this + 22) & 0x200) == 0;
  v3 = 1;
  v7 = 1;
  if ( v2 )
  {
    if ( (*((_BYTE *)this + 88) & 0x60) != 0 )
    {
      if ( !a2
        || (*(int (__fastcall **)(_QWORD, __int64, const wchar_t *))(**((_QWORD **)this + 10) + 48LL))(
             *((_QWORD *)this + 10),
             17760256LL,
             L"AllowSilentDefaultTakeOver") < 0 )
      {
        return 0;
      }
      CAssocHandler::IsEffectiveDefault((const unsigned __int16 **)this, &v7);
      v5 = v7;
    }
    else
    {
      if ( (*((_BYTE *)this + 88) & 0x18) == 0 )
        return 0;
      v5 = 0;
    }
  }
  else
  {
    v5 = CAssocHandler::IsInMRU(this);
  }
  if ( v5 )
    return 0;
  return v3;
}
