/*
 * XREFs of ?QueryInterface@CAppInstanceFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076B50
 * Callers:
 *     ?QueryInterface@CAppInstanceFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0F90 (-QueryInterface@CAppInstanceFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppInstanceFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0FB0 (-QueryInterface@CAppInstanceFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppInstanceFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0FD0 (-QueryInterface@CAppInstanceFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceFolder::QueryInterface(CAppInstanceFolder *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  __int64 v5; // r11
  __int64 v6; // r11
  _DWORD *v7; // r9
  int v8; // eax
  int v9; // ebx

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v3 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( *(_DWORD *)v4 == -62389853
    && *(_DWORD *)(v4 + 4) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && *(_DWORD *)(v4 + 8) == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && *(_DWORD *)(v4 + 12) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    *v3 = v5;
    v9 = 0;
    goto LABEL_14;
  }
  v6 = v5 + 24;
  if ( *(_DWORD *)v4 == 449042928
    && *(_DWORD *)(v4 + 4) == *(_DWORD *)&GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f.Data2
    && *(_DWORD *)(v4 + 8) == *(_DWORD *)GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f.Data4
    && *(_DWORD *)(v4 + 12) == *(_DWORD *)&GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f.Data4[4]
    || InlineIsEqualGUID((const GUID *)v4, &GUID_000214ea_0000_0000_c000_000000000046)
    || *v7 == 268
    && v7[1] == *(_DWORD *)&GUID_0000010c_0000_0000_c000_000000000046.Data2
    && v7[2] == *(_DWORD *)GUID_0000010c_0000_0000_c000_000000000046.Data4
    && v7[3] == *(_DWORD *)&GUID_0000010c_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_12;
  }
  v6 += 8LL;
  if ( *v7 == -1812793716 )
  {
    if ( v7[1] != *(_DWORD *)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1.Data2
      || v7[2] != *(_DWORD *)GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1.Data4 )
    {
      goto LABEL_16;
    }
    v8 = *(_DWORD *)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1.Data4[4];
  }
  else
  {
    if ( *v7 != 136422
      || v7[1] != *(_DWORD *)&GUID_000214e6_0000_0000_c000_000000000046.Data2
      || v7[2] != *(_DWORD *)GUID_000214e6_0000_0000_c000_000000000046.Data4 )
    {
      goto LABEL_16;
    }
    v8 = *(_DWORD *)&GUID_000214e6_0000_0000_c000_000000000046.Data4[4];
  }
  if ( v7[3] == v8 )
  {
LABEL_12:
    v9 = 0;
    *v3 = v6;
    goto LABEL_13;
  }
LABEL_16:
  v9 = -2147467262;
LABEL_13:
  if ( v9 >= 0 )
LABEL_14:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 8LL))(*v3);
  return (unsigned int)v9;
}
