/*
 * XREFs of ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z
 * Callers:
 *     ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall AutoPlayTile::_Init(AutoPlayTile *this, struct IAutoplayHandler *a2, const unsigned __int16 *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int inited; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-20h]
  LPVOID pv[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v15; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int16 *v16; // [rsp+88h] [rbp+48h] BYREF

  inited = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, unsigned __int16 **))(*(_QWORD *)a2 + 64LL))(a2, &v16);
  if ( inited >= 0 )
  {
    if ( v16 )
    {
      goto LABEL_6;
    }
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( a3[v9] );
    inited = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, a3, v9, v13, (char **)&v16);
    if ( inited >= 0 )
    {
LABEL_6:
      inited = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, unsigned __int16 **))(*(_QWORD *)a2 + 40LL))(
                 a2,
                 &v15);
      if ( inited >= 0 )
      {
        if ( (*(int (__fastcall **)(struct IAutoplayHandler *, LPVOID *))(*(_QWORD *)a2 + 48LL))(a2, pv) >= 0
          || (inited = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, &pszDefault, 0LL, v13, (char **)pv), inited >= 0) )
        {
          inited = AutoPlayTile::InitUI(this, (char *)v16, v15, (const unsigned __int16 *)pv[0]);
          if ( inited >= 0 )
          {
            inited = DirectUI::Element::SetAccName((__int64)this, (__int64)v15);
            if ( inited >= 0 )
            {
              inited = DirectUI::Element::SetID((__int64)this, (__int64)v15);
            }
          }
        }
        CoTaskMemFree(pv[0]);
      }
      CoTaskMemFree(v15);
    }
  }
  CoTaskMemFree(v16);
  return (unsigned int)inited;
}
