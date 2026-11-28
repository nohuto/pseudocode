/*
 * XREFs of ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x18005B0D0
 * Callers:
 *     ?OnNavigateAway@CDUISizerElement@@UEAAJXZ @ 0x180039860 (-OnNavigateAway@CDUISizerElement@@UEAAJXZ.c)
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z @ 0x18005E2C0 (-Notify@CDUISizerElement@@UEAAJPEBG@Z.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1805E2C00 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18002C11C (-_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800389F8 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x18005B8D4 (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?GetFramePersistType@CDUISizerElement@@QEAAHXZ @ 0x18005BA14 (-GetFramePersistType@CDUISizerElement@@QEAAHXZ.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18005E538 (-_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18005E6D8 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z @ 0x1805E91B8 (-WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z.c)
 */

__int64 __fastcall CDUISizerElement::SaveToStream(CDUISizerElement *this)
{
  HRESULT PersistStream; // ebx
  IPropertyBag *v4; // rcx
  int *v5; // r15
  int *v6; // r12
  int *v7; // r14
  HRESULT LogicalContainerSize; // esi
  int *v9; // rax
  int FramePersistType; // eax
  INT v11; // [rsp+30h] [rbp-10h] BYREF
  struct IStream *v12; // [rsp+38h] [rbp-8h] BYREF
  BOOL value; // [rsp+80h] [rbp+40h] BYREF
  int v14; // [rsp+88h] [rbp+48h] BYREF
  int v15; // [rsp+90h] [rbp+50h] BYREF
  int v16; // [rsp+98h] [rbp+58h] BYREF

  PersistStream = 0;
  if ( *((_DWORD *)this + 73) != 1 )
  {
    if ( *((_DWORD *)this + 71) )
    {
      v4 = (IPropertyBag *)*((_QWORD *)this + 30);
      if ( v4 )
      {
        value = 0;
        if ( PSPropertyBag_ReadBOOL(v4, (LPCWSTR)this + 948, &value) >= 0 )
        {
          if ( value )
          {
            v5 = 0LL;
            v6 = 0LL;
            v7 = 0LL;
            PersistStream = CDUISizerElement::_ReadSizeFromPropBag(this, &v11);
            if ( PersistStream >= 0 )
            {
              LogicalContainerSize = CDUISizerElement::_ReadVisibleFromPropBag(this, &v14);
              if ( LogicalContainerSize >= 0 )
              {
                v5 = &v14;
                LogicalContainerSize = CDUISizerElement::_ReadMaxxedOutFromPropBag(this, &v15);
                if ( LogicalContainerSize >= 0 )
                {
                  v6 = &v15;
                  LogicalContainerSize = CDUISizerElement::_GetLogicalContainerSize(this, &v16);
                  v9 = &v16;
                  if ( LogicalContainerSize < 0 )
                    v9 = 0LL;
                  v7 = v9;
                }
              }
              FramePersistType = CDUISizerElement::GetFramePersistType(this);
              PersistStream = CElementWithSite::GetPersistStream(this, FramePersistType, 1u, &v12);
              if ( PersistStream >= 0 )
              {
                PersistStream = WriteSizerValuesToStream(v12, &v11, v5, v6, v7);
                if ( PersistStream >= 0 && LogicalContainerSize >= 0 )
                  *((_DWORD *)this + 71) = 0;
                ((void (__fastcall *)(struct IStream *))v12->lpVtbl->Release)(v12);
                if ( PersistStream >= 0 && LogicalContainerSize < 0 )
                  return (unsigned int)LogicalContainerSize;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)PersistStream;
}
