/*
 * XREFs of ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1801AF306
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x18033DE50 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z @ 0x18002FE9C (-CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Window.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1801AEFAA (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 */

__int64 __fastcall CEnumHandlers::_NextStateRepo(CEnumHandlers *this, struct CAssocHandler **a2)
{
  unsigned int v2; // edi
  const WCHAR *v5; // rdx
  _QWORD *v6; // r14
  unsigned int StateRepoProgidArray; // eax
  unsigned __int64 v8; // r8
  const unsigned __int16 *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 206) )
  {
    v5 = (const WCHAR *)*((_QWORD *)this + 2);
    if ( v5 )
    {
      v6 = (_QWORD *)((char *)this + 840);
      if ( !*((_DWORD *)this + 207) )
      {
        StateRepoProgidArray = StateRepoHelpers::CreateStateRepoProgidArray(
                                 0,
                                 v5,
                                 (CEnumHandlers *)((char *)this + 840));
        if ( (int)(StateRepoProgidArray + 0x80000000) >= 0 && StateRepoProgidArray != -2147023741 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA0F,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
            (const char *)StateRepoProgidArray);
        *((_DWORD *)this + 207) = 1;
      }
      v8 = *((unsigned int *)this + 208);
      if ( v8 >= *((_QWORD *)this + 106) )
      {
        *((_DWORD *)this + 206) = 1;
      }
      else
      {
        v9 = (const unsigned __int16 *)*((_QWORD *)this + 2);
        *((_DWORD *)this + 208) = v8 + 1;
        LOBYTE(v2) = (int)_CreateAssocHandler(64, v9, *(const WCHAR **)(*v6 + 8 * v8), a2) >= 0;
      }
    }
  }
  return v2;
}
