/*
 * XREFs of ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801CC524
 * Callers:
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B49AC (-SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@.c)
 *     ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801B4C50 (-SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B5228 (-SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSetti.c)
 *     ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1801CB330 (-GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV.c)
 *     ?GetRotateModifierKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z @ 0x1801CCCEC (-GetRotateModifierKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAE.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x1801A9BDC (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801CC328 (-GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
        __int64 a1,
        _QWORD *a2)
{
  BOOL v3; // edi
  _QWORD *v4; // r10
  __m128i *v5; // rcx
  char *v6; // r9
  __int64 v7; // r10
  int v8; // r11d
  int v9; // edx
  _DWORD *v10; // r8
  __m128i v12[2]; // [rsp+20h] [rbp-58h] BYREF
  char *v13; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h]
  __int64 v15; // [rsp+50h] [rbp-28h]

  v3 = HIDWORD(*(_QWORD *)SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList(
                            v12,
                            a2)) != -1;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = -1;
  *(_QWORD *)(a1 + 16) = off_18032B710;
  if ( (unsigned __int64)((__int64)(v4[1] - *v4) >> 2) > 1 )
  {
    std::vector<int>::vector<int>(&v13, (__int64)v4);
    v5 = (__m128i *)&off_180337B60;
    v6 = v13;
    v7 = (v14 - (__int64)v13) >> 2;
    do
    {
      v12[0] = *v5;
      v8 = _mm_cvtsi128_si32(_mm_srli_si128(v12[0], 8));
      if ( (unsigned int)((v14 - (__int64)v13) >> 2) - v3 == v8 )
      {
        v9 = 0;
        if ( (int)v7 > 0 )
        {
          v10 = (_DWORD *)v12[0].m128i_i64[0];
          while ( v9 < v8 && *(_DWORD *)&v13[(_QWORD)v10 - v12[0].m128i_i64[0]] == *v10 )
          {
            if ( v9 == v8 - 1 )
            {
              *(__m128i *)a1 = *v5;
              *(_QWORD *)(a1 + 16) = v5[1].m128i_i64[0];
              goto LABEL_13;
            }
            ++v9;
            ++v10;
            if ( v9 >= (int)v7 )
              break;
          }
        }
      }
      v5 = (__m128i *)((char *)v5 + 24);
    }
    while ( v5 != (__m128i *)&off_180337C20 );
LABEL_13:
    if ( v6 )
      std::_Deallocate<16,0>(v6, (v15 - (_QWORD)v6) & 0xFFFFFFFFFFFFFFFCuLL);
  }
  return a1;
}
