/*
 * XREFs of ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x18010E12C
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010C0A0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010CEE4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010E1B4 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x18010C6F4 (-Sprintf@CString@@QEAAJPEB_WZZ.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18010C72C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpArgumentSet::SetArgumentUInt64(CTpArgumentSet *this, const wchar_t *a2)
{
  int v4; // ebx
  unsigned int *v5; // r9
  wchar_t *v7; // rbx
  unsigned int v8; // edi
  wchar_t *v9; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+28h] [rbp-10h]
  int v11; // [rsp+2Ch] [rbp-Ch]

  v9 = 0LL;
  v11 = 0;
  v10 = 0;
  v4 = CString::Sprintf((CString *)&v9, L"%I64u");
  if ( v4 >= 0 )
  {
    v7 = v9;
    v8 = CStringMap::AddToken((CTpArgumentSet *)((char *)this + 8), a2, v9, v5);
    if ( v7 )
      operator delete[](v7);
    return v8;
  }
  else
  {
    if ( v9 )
      operator delete[](v9);
    return (unsigned int)v4;
  }
}
