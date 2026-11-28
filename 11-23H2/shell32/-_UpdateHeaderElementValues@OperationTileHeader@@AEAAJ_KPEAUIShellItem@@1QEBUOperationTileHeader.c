/*
 * XREFs of ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1801D5C7A
 * Callers:
 *     ?UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@PEA_N@Z @ 0x1801D5B12 (-UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W.c)
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x1803FFE04 (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180062B44 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006D0D4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180088EAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z @ 0x1801B797E (--$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1801D5A8E (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     SHFormatMessageArgAlloc @ 0x1801DD82C (SHFormatMessageArgAlloc.c)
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
  int v13; // ecx
  int v14; // ecx
  struct IShellItem *v15; // rbx
  struct IUnknown **v16; // rax
  DirectUI::Element *v17; // r14
  char *ContentString; // rax
  DirectUI::Element *v19; // rbx
  const struct DirectUI::PropertyInfo *v20; // rax
  struct IShellItem *v22; // [rsp+30h] [rbp-D0h]
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  struct DirectUI::Value *v25; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v26[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v27[784]; // [rsp+A0h] [rbp-60h] BYREF

  v22 = a3;
  v6 = a2;
  v8 = 0;
  v27[0] = 0;
  v9 = 0LL;
  v10 = (DirectUI::Element **)((char *)this + 200);
  v11 = (const unsigned __int16 **)((char *)a5 + 8);
  while ( v8 >= 0 )
  {
    v12 = *((_DWORD *)v11 - 2);
    if ( !v12 )
      goto LABEL_12;
    v13 = v12 - 1;
    if ( !v13 )
    {
      v8 = DirectUI::Element::SetContentString(*v10, *v11);
      if ( v8 >= 0 )
      {
        DirectUI::Element::SetLayoutPos(*v10, -1);
        StringCchCatW(v27, 780LL, (char *)*v11);
      }
      goto LABEL_21;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      AddCommas64(v6, v26, 0x28u);
      hMem = 0LL;
      LocalFree(0LL);
      v8 = SHFormatMessageArgAlloc(1280LL, *v11, 0LL, 0LL, &hMem, v26);
      if ( v8 >= 0 )
      {
        v8 = DirectUI::Element::SetContentString(*v10, (const unsigned __int16 *)hMem);
        if ( v8 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(*v10, -1);
          StringCchCatW(v27, 780LL, (char *)hMem);
        }
      }
      LocalFree(hMem);
      goto LABEL_21;
    }
    if ( (unsigned int)(v14 - 1) <= 1 )
    {
      v15 = a3;
      if ( *((_DWORD *)v11 - 2) != 3 )
        v15 = a4;
      v16 = (struct IUnknown **)element_cast<ShellItemLink>((__int64)*v10);
      v17 = (DirectUI::Element *)v16;
      if ( v15 )
      {
        v8 = ShellItemLink::SetTarget(v16, v15);
        if ( v8 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(v17, -1);
          v25 = 0LL;
          ContentString = (char *)DirectUI::Element::GetContentString(*v10, &v25);
          StringCchCatW(v27, 780LL, ContentString);
          CValuePtr::Release(&v25);
        }
      }
      else
      {
LABEL_12:
        v8 = DirectUI::Element::SetLayoutPos(*v10, -3);
        if ( v8 >= 0 )
        {
          v19 = *v10;
          v20 = DirectUI::Element::ContentProp();
          v8 = DirectUI::Element::RemoveLocalValue(v19, v20);
        }
      }
LABEL_21:
      a3 = v22;
      v6 = a2;
    }
    ++v9;
    ++v10;
    v11 += 2;
    if ( v9 >= 5 )
    {
      if ( v8 >= 0 )
        DirectUI::Element::SetAccName(this, v27);
      return (unsigned int)v8;
    }
  }
  return (unsigned int)v8;
}
