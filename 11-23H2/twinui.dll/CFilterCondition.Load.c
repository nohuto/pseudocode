/*
 * XREFs of ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z
 *     ?LoadConditionFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFilterCondition::Load(CFilterCondition *this, struct IStream *a2)
{
  int BSTR; // ebx
  const struct _GUID *v5; // rdx
  const struct _GUID *v6; // r9
  unsigned int v7; // esi
  struct IUnknown *v8; // rdx
  IStream *pstm; // [rsp+20h] [rbp-10h] BYREF
  struct IUnknown *v11; // [rsp+28h] [rbp-8h] BYREF
  unsigned int pv; // [rsp+60h] [rbp+30h] BYREF
  void *ppv; // [rsp+70h] [rbp+40h] BYREF
  IStream *value; // [rsp+78h] [rbp+48h] BYREF

  BSTR = -2147418113;
  if ( !*((_QWORD *)this + 3) && !*((_QWORD *)this + 8) )
  {
    BSTR = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    if ( BSTR >= 0 )
    {
      BSTR = IUnknown_LoadFromStream(a2, (struct IUnknown *)ppv);
      if ( BSTR >= 0 )
      {
        BSTR = PSPropertyBag_ReadBSTR((IPropertyBag *)ppv, L"Name", (BSTR *)this + 3);
        if ( BSTR >= 0 )
        {
          PSPropertyBag_ReadBSTR((IPropertyBag *)ppv, L"InFolder", (BSTR *)this + 4);
          BSTR = PSPropertyBag_ReadInt((IPropertyBag *)ppv, L"Type", (INT *)this + 15);
          if ( BSTR >= 0 )
          {
            BSTR = PSPropertyBag_ReadPropertyKey((IPropertyBag *)ppv, L"Key", (PROPERTYKEY *)this + 2);
            if ( BSTR >= 0 )
            {
              BSTR = PSPropertyBag_ReadStream((IPropertyBag *)ppv, L"Condition", &value);
              if ( BSTR >= 0 )
              {
                IStream_Reset(value);
                BSTR = LoadConditionFromStream(value, v5, (void **)this + 8, v6);
                ((void (__fastcall *)(IStream *))value->lpVtbl->Release)(value);
                if ( BSTR >= 0 && PSPropertyBag_ReadStream((IPropertyBag *)ppv, L"Filters", &pstm) >= 0 )
                {
                  v7 = 0;
                  for ( BSTR = IStream_Read(pstm, &pv, 4u); v7 < pv; ++v7 )
                  {
                    if ( BSTR < 0 )
                    {
                      break;
                    }
                    BSTR = SHLoadFilterFromStream(pstm, v8, (void **)&v11);
                    if ( BSTR >= 0 )
                    {
                      BSTR = CFilterCondition::AddObject((HDPA *)this + 1, v11);
                      ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
                    }
                  }
                  ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
                }
              }
            }
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)BSTR;
}
