/*
 * XREFs of ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x1802559F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z @ 0x180005FB8 (-IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z @ 0x1802541A0 (-AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?LoadConditionFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180255C50 (-LoadConditionFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1802564F0 (-SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFilterCondition::Load(CFilterCondition *this, struct IStream *a2)
{
  HRESULT BSTR; // ebx
  const struct _GUID *v5; // rdx
  unsigned int v6; // esi
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  IStream *value; // [rsp+28h] [rbp-28h] BYREF
  IStream *pstm; // [rsp+30h] [rbp-20h] BYREF
  struct IUnknown *v11; // [rsp+38h] [rbp-18h] BYREF
  unsigned int pv; // [rsp+40h] [rbp-10h] BYREF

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
                ((void (__fastcall *)(IStream *))value->lpVtbl->Release)(value);
                if ( BSTR >= 0 && PSPropertyBag_ReadStream((IPropertyBag *)ppv, L"Filters", &pstm) >= 0 )
                {
                  v6 = 0;
                  for ( BSTR = IStream_Read(pstm, &pv, 4u); v6 < pv; ++v6 )
                  {
                    if ( BSTR < 0 )
                      break;
                    BSTR = SHLoadFilterFromStream(pstm, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, (void **)&v11);
                    if ( BSTR >= 0 )
                    {
                      BSTR = CFilterCondition::AddObject((CFilterCondition *)((char *)this + 8), v11);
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
