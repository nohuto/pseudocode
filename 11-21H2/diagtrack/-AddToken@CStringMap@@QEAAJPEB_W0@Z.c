/*
 * XREFs of ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18010C72C
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010C0A0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x18010C66C (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010CEE4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x18010E12C (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010E1B4 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x180167634 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18010B3E0 (-FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x18010B60C (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?AddToTail@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x180110C8C (-AddToTail@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringMap::AddToken(CStringMap *this, const wchar_t *a2, const wchar_t *a3, unsigned int *a4)
{
  int v7; // ebx
  int TokenByKey; // eax
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+28h] [rbp-18h]
  int v13; // [rsp+2Ch] [rbp-14h]
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  int v15; // [rsp+38h] [rbp-8h]
  int v16; // [rsp+3Ch] [rbp-4h]
  struct _TOKEN_VALUE *v17; // [rsp+68h] [rbp+28h] BYREF

  v11 = 0LL;
  v13 = 0;
  v12 = 0;
  v14 = 0LL;
  v16 = 0;
  v15 = 0;
  v17 = 0LL;
  if ( !a2 )
  {
    v7 = -2147024809;
    goto LABEL_10;
  }
  TokenByKey = CStringMap::FindTokenByKey(this, a2, &v17, a4);
  v7 = TokenByKey;
  if ( TokenByKey >= 0 )
  {
    v9 = CString::Copy((CString *)&v17[1], a3);
LABEL_9:
    v7 = v9;
    goto LABEL_10;
  }
  if ( (_WORD)TokenByKey == 1168 )
  {
    v7 = CString::Copy((CString *)&v11, a2);
    if ( v7 >= 0 )
    {
      v7 = CString::Copy((CString *)&v14, a3);
      if ( v7 >= 0 )
      {
        v9 = CList<CStringMap::_TOKEN_VALUE>::AddToTail(this, &v11);
        goto LABEL_9;
      }
    }
  }
LABEL_10:
  CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE((CStringMap::_TOKEN_VALUE *)&v11);
  return (unsigned int)v7;
}
