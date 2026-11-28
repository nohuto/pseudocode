/*
 * XREFs of ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1804EBE54
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x18037BEBC (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 *     ?UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@PEA_N@Z @ 0x1804EAFA8 (-UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180031CE0 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18003B0E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z @ 0x18036C964 (--$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1804EAF24 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     SHFormatMessageArgAlloc @ 0x1805A6B68 (SHFormatMessageArgAlloc.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall OperationTileHeader::_UpdateHeaderElementValues(
        OperationTileHeader *this,
        __int64 a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        const struct OperationTileHeaderPart *a5)
{
  __int64 v6; // r9
  int v8; // ebx
  __int64 v9; // r15
  DirectUI::Element **v10; // rdi
  const unsigned __int16 **v11; // rsi
  int v12; // ecx
  struct IShellItem *v13; // rbx
  struct IUnknown **v14; // rax
  DirectUI::Element *v15; // r14
  char *ContentString; // rax
  DirectUI::Element *v17; // rbx
  const struct DirectUI::PropertyInfo *v18; // rax
  struct IShellItem *v20; // [rsp+30h] [rbp-D0h]
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  struct DirectUI::Value *v23; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v24[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v25[784]; // [rsp+A0h] [rbp-60h] BYREF

  v20 = a3;
  v6 = a2;
  v8 = 0;
  v25[0] = 0;
  v9 = 0LL;
  v10 = (DirectUI::Element **)((char *)this + 200);
  v11 = (const unsigned __int16 **)((char *)a5 + 8);
  while ( v8 >= 0 )
  {
    v12 = *((_DWORD *)v11 - 2);
    switch ( v12 )
    {
      case 0:
        goto LABEL_12;
      case 1:
        v8 = DirectUI::Element::SetContentString(*v10, *v11);
        if ( v8 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(*v10, -1);
          StringCchCatW(v25, 780LL, (char *)*v11);
        }
        goto LABEL_21;
      case 2:
        AddCommas64(v6, v24, 0x28u);
        hMem = 0LL;
        LocalFree(0LL);
        v8 = SHFormatMessageArgAlloc(1280LL, *v11, 0LL, 0LL, &hMem);
        if ( v8 >= 0 )
        {
          v8 = DirectUI::Element::SetContentString(*v10, (const unsigned __int16 *)hMem);
          if ( v8 >= 0 )
          {
            DirectUI::Element::SetLayoutPos(*v10, -1);
            StringCchCatW(v25, 780LL, (char *)hMem);
          }
        }
        LocalFree(hMem);
        goto LABEL_21;
    }
    if ( (unsigned int)(v12 - 3) <= 1 )
    {
      v13 = a3;
      if ( v12 != 3 )
        v13 = a4;
      v14 = (struct IUnknown **)element_cast<ShellItemLink>((__int64)*v10);
      v15 = (DirectUI::Element *)v14;
      if ( v13 )
      {
        v8 = ShellItemLink::SetTarget(v14, v13);
        if ( v8 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(v15, -1);
          v23 = 0LL;
          ContentString = (char *)DirectUI::Element::GetContentString(*v10, &v23);
          StringCchCatW(v25, 780LL, ContentString);
          CValuePtr::Release(&v23);
        }
      }
      else
      {
LABEL_12:
        v8 = DirectUI::Element::SetLayoutPos(*v10, -3);
        if ( v8 >= 0 )
        {
          v17 = *v10;
          v18 = DirectUI::Element::ContentProp();
          v8 = DirectUI::Element::RemoveLocalValue(v17, v18);
        }
      }
LABEL_21:
      a3 = v20;
      v6 = a2;
    }
    ++v9;
    ++v10;
    v11 += 2;
    if ( v9 >= 5 )
    {
      if ( v8 >= 0 )
        DirectUI::Element::SetAccName(this, v25);
      return (unsigned int)v8;
    }
  }
  return (unsigned int)v8;
}
