/*
 * XREFs of EQoSpTransplantNetBlock @ 0x1C0169020
 * Callers:
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C0167B70 (EQoSpMergePolicyTableNetPolicies.c)
 * Callees:
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C01677F8 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     WPP_SF_Z @ 0x1C016940C (WPP_SF_Z.c)
 *     EQoSUpdateQoSProfile @ 0x1C016D288 (EQoSUpdateQoSProfile.c)
 */

void __fastcall EQoSpTransplantNetBlock(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 i; // rbx
  __int64 v7; // rdi
  __int64 v8; // rax
  PDEVICE_OBJECT v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 32); i = (unsigned int)(i + 1) )
  {
    v7 = 144 * i + a1 + 40;
    v8 = EQoSpLookupNetPolicyInNetBlockListByName(a2, 0LL, v7);
    if ( v8 )
    {
      v11 = *(_QWORD *)(v8 + 136);
      *(_QWORD *)(v8 + 136) = *(_QWORD *)(v7 + 136);
      *(_QWORD *)(v7 + 136) = v11;
      if ( (unsigned __int8)EQoSUpdateQoSProfile(v11, *(_QWORD *)(v8 + 136) + 40LL, a3) )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          continue;
        }
        v10 = 13LL;
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          continue;
        }
        v10 = 14LL;
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        continue;
      }
      v10 = 12LL;
    }
    WPP_SF_Z(*((_QWORD *)v9 + 3), v10, &WPP_f9a7440cf7bb30215db0c5e2796986cd_Traceguids, 144 * i + a1 + 40);
  }
}
