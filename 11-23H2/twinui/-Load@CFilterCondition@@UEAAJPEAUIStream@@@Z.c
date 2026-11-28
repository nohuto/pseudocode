/*
 * XREFs of ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x180322130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z @ 0x18031F210 (-AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z @ 0x180321658 (-IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z.c)
 *     ?LoadConditionFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18032236C (-LoadConditionFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180323338 (-SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFilterCondition::Load(CFilterCondition *this, struct IStream *a2)
{
  int BSTR; // ebx
  const struct _GUID *v5; // rdx
  unsigned int v6; // esi
  const struct _GUID *v7; // rdx
  IStream *pstm; // [rsp+20h] [rbp-10h] BYREF
  struct IUnknown *v10; // [rsp+28h] [rbp-8h] BYREF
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
                BSTR = LoadConditionFromStream(value, v5, (void **)this + 8);
                ((void (__fastcall *)(IStream *))value->Release)(value);
                if ( BSTR >= 0 && PSPropertyBag_ReadStream((IPropertyBag *)ppv, L"Filters", &pstm) >= 0 )
                {
                  v6 = 0;
                  for ( BSTR = IStream_Read(pstm, &pv, 4u); v6 < pv; ++v6 )
                  {
                    if ( BSTR < 0 )
                      break;
                    BSTR = SHLoadFilterFromStream(pstm, v7, (void **)&v10);
                    if ( BSTR >= 0 )
                    {
                      BSTR = CFilterCondition::AddObject((HDPA *)this + 1, v10);
                      ((void (__fastcall *)(struct IUnknown *))v10->Release)(v10);
                    }
                  }
                  ((void (__fastcall *)(IStream *))pstm->Release)(pstm);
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
