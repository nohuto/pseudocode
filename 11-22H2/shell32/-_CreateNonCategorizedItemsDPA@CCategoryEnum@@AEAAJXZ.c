/*
 * XREFs of ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ @ 0x18035198C
 * Callers:
 *     ?InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PEAUIViewStateInfo@@@Z @ 0x1803506A0 (-InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4t.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddItem@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@@Z @ 0x18035118C (-_AddItem@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@@Z.c)
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x1803511F4 (-_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z.c)
 */

__int64 __fastcall CCategoryEnum::_CreateNonCategorizedItemsDPA(CCategoryEnum *this)
{
  int v1; // esi
  unsigned int i; // r15d
  signed int ElementCount; // edi
  signed int j; // ebx
  HRESULT UInt32Elem; // eax
  ULONG v7; // r8d
  __int64 v9; // [rsp+50h] [rbp-9h] BYREF
  ULONG pnVal; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v11[8]; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT propvar; // [rsp+68h] [rbp+Fh] BYREF

  v1 = 0;
  for ( i = 0;
        !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 7) + 32LL))(
           *((_QWORD *)this + 7),
           i,
           v11);
        ++i )
  {
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(**((_QWORD **)this + 6) + 80LL))(
           *((_QWORD *)this + 6),
           0LL,
           v11,
           0LL,
           0LL,
           0,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v9);
    if ( v1 >= 0 )
    {
      memset(&propvar, 0, sizeof(propvar));
      v1 = (*(__int64 (__fastcall **)(__int64, char *, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(
             v9,
             (char *)this + 108,
             &propvar);
      if ( v1 >= 0 )
      {
        ElementCount = PropVariantGetElementCount(&propvar);
        if ( ElementCount )
        {
          for ( j = 0; j < ElementCount; ++j )
          {
            UInt32Elem = PropVariantGetUInt32Elem(&propvar, j, &pnVal);
            v7 = pnVal;
            if ( UInt32Elem < 0 )
              v7 = -2;
            pnVal = v7;
            if ( v7 != -2 )
              CCategoryEnum::_AddItemToCategory((HDPA *)this, (const struct tagITEMKEY *)v11, v7);
          }
        }
        else
        {
          v1 = CCategoryEnum::_AddItem(this, (const struct tagITEMKEY *)v11);
        }
        PropVariantClear(&propvar);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v1;
}
