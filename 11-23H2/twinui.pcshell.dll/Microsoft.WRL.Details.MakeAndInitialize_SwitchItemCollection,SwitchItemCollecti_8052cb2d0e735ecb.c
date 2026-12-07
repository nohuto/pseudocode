/*
 * XREFs of ??$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@$$T$$TAEAW4SwitchItemFilterBehavior@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemCollection@@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@$$QEA$$T4AEAW4SwitchItemFilterBehavior@@@Z
 * Callers:
 *     ?SwitchItemCollection_CreateInstance@@YAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUITabDataModel@Tabs@ComposableShell@Internal@Windows@@PEAUIUnknown@@W4SwitchItemFilterBehavior@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0SwitchItemCollection@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@VSwitchItemCollection@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@SwitchItemCollection@@QEAAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUITabDataModel@Tabs@ComposableShell@Internal@Windows@@PEAUIUnknown@@W4SwitchItemFilterBehavior@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SwitchItemCollection,SwitchItemCollection,ISwitchItemFactory * &,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &,std::nullptr_t,std::nullptr_t,enum SwitchItemFilterBehavior &>(
        SwitchItemCollection **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        SwitchItemCollection *a5,
        int a6,
        int *a7)
{
  SwitchItemCollection *v11; // rax
  int v12; // esi
  SwitchItemCollection *v13; // rdi
  volatile int *v14; // rdx
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  __int64 v18; // [rsp+20h] [rbp-38h]
  __int64 v19; // [rsp+28h] [rbp-30h]

  *a1 = 0LL;
  v11 = (SwitchItemCollection *)operator new(224LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v13 = SwitchItemCollection::SwitchItemCollection(v11);
    a5 = v13;
    v12 = SwitchItemCollection::RuntimeClassInitialize((__int64)v13, *a2, *a3, *a4, v18, v19, *a7);
    if ( v12 >= 0 )
    {
      if ( v13 )
      {
        v15 = *((_QWORD *)v13 + 23);
        while ( v15 >= 0 )
        {
          if ( (_DWORD)v15 != 0x7FFFFFFF )
          {
            v16 = v15;
            v15 = _InterlockedCompareExchange64((volatile signed __int64 *)v13 + 23, v15 + 1, v15);
            if ( v16 != v15 )
            {
              continue;
            }
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v15 + 16), v14);
      }
LABEL_11:
      *a1 = v13;
      v12 = 0;
    }
    Microsoft::WRL::ComPtr<SwitchItemCollection>::InternalRelease((__int64 *)&a5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
