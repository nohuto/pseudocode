/*
 * XREFs of ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1802EE298
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1802EABC0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z @ 0x18001269C (-CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Window.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1802ED4F8 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 */

__int64 __fastcall CEnumHandlers::_NextStateRepo(CEnumHandlers *this, struct CAssocHandler **a2)
{
  unsigned int v2; // edi
  __int64 v5; // rdx
  unsigned int StateRepoProgidArray; // eax
  unsigned __int64 v7; // r8
  const unsigned __int16 *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 206) )
  {
    v5 = *((_QWORD *)this + 2);
    if ( v5 )
    {
      if ( !*((_DWORD *)this + 207) )
      {
        StateRepoProgidArray = StateRepoHelpers::CreateStateRepoProgidArray(
                                 0,
                                 v5,
                                 (CEnumHandlers *)((char *)this + 840));
        if ( (int)(StateRepoProgidArray + 0x80000000) >= 0 && StateRepoProgidArray != -2147023741 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x9BD,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
            (const char *)StateRepoProgidArray);
        *((_DWORD *)this + 207) = 1;
      }
      v7 = *((unsigned int *)this + 208);
      if ( v7 >= *((_QWORD *)this + 106) )
      {
        *((_DWORD *)this + 206) = 1;
      }
      else
      {
        v8 = (const unsigned __int16 *)*((_QWORD *)this + 2);
        *((_DWORD *)this + 208) = v7 + 1;
        LOBYTE(v2) = (int)_CreateAssocHandler(64, v8, *(WCHAR **)(*((_QWORD *)this + 105) + 8 * v7), a2) >= 0;
      }
    }
  }
  return v2;
}
