/*
 * XREFs of ?SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802549BC
 * Callers:
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180241970 (-SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@.c)
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180241A90 (-SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettin.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180241ED4 (-SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSetti.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180241FEC (-SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemS.c)
 *     ?SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1802420F0 (-SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSett.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180242210 (-SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@System.c)
 * Callees:
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z @ 0x18015297C (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::SetCustomActionVector(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v6; // rdi
  _QWORD *v7; // rcx
  int *v8; // rsi
  __int64 v9; // r15
  int v10; // eax
  _BYTE *v11; // rdx
  _BYTE *v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v15; // [rsp+48h] [rbp+10h] BYREF

  v6 = (_QWORD *)(a3 + 8);
  if ( *(_QWORD *)a3 != *(_QWORD *)(a3 + 8) )
    *v6 = *(_QWORD *)a3;
  try
  {
    v7 = (_QWORD *)(a3 + 8);
    if ( *(_DWORD *)(a2 + 12) != -1 )
    {
      v8 = *(int **)a2;
      v9 = *(_QWORD *)a2 + 4LL * *(int *)(a2 + 8);
      while ( v8 != (int *)v9 )
      {
        v10 = *v8;
        v15 = *v8;
        v11 = (_BYTE *)*v6;
        if ( *v6 == *(_QWORD *)(a3 + 16) )
        {
          std::vector<int>::_Emplace_reallocate<int>((const void **)a3, v11, &v15);
        }
        else
        {
          *(_DWORD *)v11 = v10;
          *v6 += 4LL;
        }
        ++v8;
      }
      v7 = (_QWORD *)(a3 + 8);
    }
    if ( a1[1] != -1 )
    {
      v12 = (_BYTE *)*v6;
      if ( *v6 == *(_QWORD *)(a3 + 16) )
      {
        std::vector<int>::_Emplace_reallocate<int>((const void **)a3, v12, a1);
      }
      else
      {
        *(_DWORD *)v12 = *a1;
        *v7 += 4LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16F,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
                           a4);
  }
  return 0LL;
}
