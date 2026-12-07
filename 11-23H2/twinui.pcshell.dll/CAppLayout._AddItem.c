/*
 * XREFs of ?_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z
 * Callers:
 *     ?_AddView@CAppLayout@@AEAAJPEAUIApplicationView@@W4APP_LAYOUT_INSERT_LOCATION@@W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@0@Z
 *     ?AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z
 * Callees:
 *     ??$FindEx@VCAppLayoutItemFinderByView@AppLayoutFinders@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByView@AppLayoutFinders@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z
 *     ??4?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppLayoutItem@@@Z
 *     ?_AddItemHelper@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z
 *     ?_FindBufferItem@CAppLayout@@AEAAJPEAPEAUIAppLayoutItem@@PEAI@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CAppLayout::_AddItem(_QWORD *a1, struct IUnknown *a2, int a3, struct IUnknown *a4)
{
  __int64 v4; // rbx
  int BufferItem; // esi
  __int64 v10; // rax
  _QWORD *v11; // rdi
  struct IUnknown *v12; // r8
  struct IUnknown *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  __int64 v16; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+40h] BYREF

  v4 = 0LL;
  v14 = 0LL;
  if ( (unsigned int)(a3 - 2) <= 1 )
  {
    v15 = 0LL;
    if ( a4 )
    {
      v16 = 0LL;
      v13 = a4;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
      v11 = a1 + 13;
      BufferItem = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutFinders::CAppLayoutItemFinderByView>(
                     a1 + 13,
                     &v13,
                     v12,
                     &v15);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v13);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v16);
      if ( BufferItem < 0 )
      {
        goto LABEL_3;
      }
      v10 = v15;
    }
    else
    {
      BufferItem = CAppLayout::_FindBufferItem((CAppLayout *)a1, 0LL, &v17);
      if ( BufferItem < 0 )
      {
        goto LABEL_3;
      }
      v10 = v17;
      v11 = a1 + 13;
    }
    Microsoft::WRL::ComPtr<IAppLayoutItem>::operator=(&v14, *(_QWORD *)(*v11 + 8 * v10));
    v4 = v14;
  }
  BufferItem = CAppLayout::_AddItemHelper(a1, a2, a3, v4);
LABEL_3:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v14);
  return (unsigned int)BufferItem;
}
