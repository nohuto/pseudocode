/*
 * XREFs of ?SetMDMPolicyLayoutTimestampToCurrent@TaskbarLayoutPolicyManager@@AEAAJXZ
 * Callers:
 *     ?PopulateEnterpriseLayoutItems@TaskbarLayoutPolicyManager@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@@@@@Z
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 */

__int64 __fastcall TaskbarLayoutPolicyManager::SetMDMPolicyLayoutTimestampToCurrent(
        TaskbarLayoutPolicyManager *this,
        __int64 a2,
        __int64 a3,
        struct wil::WNF_CHANGE_STAMP_STRUCT *a4)
{
  int v4; // ebx
  __int64 v5; // rdx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct _WNF_STATE_NAME v9; // [rsp+50h] [rbp+8h] BYREF
  ULONG v10; // [rsp+58h] [rbp+10h] BYREF

  v9.Value = (ULONGLONG)this;
  v10 = 0;
  v4 = wil::wnf_query_nothrow(this, &v9, (bool *)&v10, a4);
  if ( v4 < 0 )
  {
    v5 = 651LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( !LOBYTE(v9.Value) )
  {
    v4 = -2147418113;
    v5 = 654LL;
    goto LABEL_3;
  }
  v9.Data[0] = v10;
  v7 = _RegSetKeyValueWithSDDL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
         L"MDMLayoutXMLLastModified",
         4u,
         (BYTE *)&v9,
         4u);
  v4 = v7;
  if ( v7 > 0 )
  {
    v4 = (unsigned __int16)v7 | 0x80070000;
  }
  if ( v4 < 0 )
  {
    v5 = 656LL;
    goto LABEL_3;
  }
  return 0LL;
}
