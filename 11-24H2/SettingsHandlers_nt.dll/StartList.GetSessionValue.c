/*
 * XREFs of ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z
 * Callers:
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z
 *     ?LoadSettings@StartList@@AEAAJXZ
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ
 *     WPP_SF_d
 */

void __fastcall StartList::GetSessionValue(StartList *this, BYTE *a2, unsigned int a3, HKEY *a4, bool a5)
{
  const unsigned __int16 **v7; // rax
  int v8; // edi
  const unsigned __int16 *v9; // rdx
  LSTATUS v10; // eax
  StartList *v11; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = a3;
  v11 = this;
  *(_WORD *)a2 = 0;
  v7 = (const unsigned __int16 **)CATUtils::SessionKeyString((ATL::CAtlBaseModule *)&v11);
  v8 = ATL::CRegKey::Open(a4, HKEY_LOCAL_MACHINE, *v7, 0x2001Fu);
  ATL::CStringData::Release((StartList *)((char *)v11 - 24));
  if ( v8
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x20u, &WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids, v8);
  }
  v12 = 1024;
  v9 = L"SecureConfiguration";
  if ( !a5 )
  {
    v9 = L"Configuration";
  }
  v10 = ATL::CRegKey::QueryStringValue(a4, v9, a2, &v12);
  if ( v10 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x21u, &WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids, v10);
    }
    *(_WORD *)a2 = 0;
  }
}
