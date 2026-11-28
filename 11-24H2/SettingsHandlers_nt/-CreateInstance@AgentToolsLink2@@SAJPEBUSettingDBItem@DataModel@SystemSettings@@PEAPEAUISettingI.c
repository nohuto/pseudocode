/*
 * XREFs of ?CreateInstance@AgentToolsLink2@@SAJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@34@@Z @ 0x18025D5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VAgentToolsLink2@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAgentToolsLink2@@@12@XZ @ 0x18025D440 (--$Make@VAgentToolsLink2@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VAgentToolsLink2@@@12@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AgentToolsLink2::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  _QWORD *v5; // rcx
  _QWORD *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<AgentToolsLink2,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      v7[11] = *((_QWORD *)a1 + 5);
      v5 = v7;
    }
    v5[12] = a1;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct SystemSettings::DataModel::ISettingItem **))*v7)(
           v7,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  return v4;
}
