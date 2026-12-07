/*
 * XREFs of ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 * Callers:
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z
 * Callees:
 *     ??1XMLPROP_ITEM@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall GetXP_Map_PropertyMapList(const struct XMLPROP_ITEM **a1)
{
  const struct XMLPROP_ITEM *v2; // rbx
  int v3; // edi
  struct XMLPROP_ITEM *v4; // rax
  _DWORD *v5; // rax
  _DWORD *v6; // rdi
  _DWORD *v7; // rax
  _QWORD v9[8]; // [rsp+30h] [rbp-58h] BYREF

  v2 = 0LL;
  v3 = 0;
  v4 = p_xpMap_PropertyMapList;
  if ( p_xpMap_PropertyMapList )
  {
    goto LABEL_8;
  }
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( !v5 )
  {
    v3 = -2147024882;
    goto LABEL_9;
  }
  *(_QWORD *)v5 = 0LL;
  v5[2] = 6;
  *((_QWORD *)v5 + 2) = L"PropertyMapList";
  *((_QWORD *)v5 + 3) = GetStorageFromFragment;
  *((_QWORD *)v5 + 4) = 0LL;
  v5[10] = 1;
  *((_QWORD *)v5 + 6) = 0LL;
  *((_BYTE *)v5 + 56) = 1;
  memset_0(v9, 0, sizeof(v9));
  v7 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    *(_QWORD *)v7 = 0LL;
    v7[2] = 3;
    *((_QWORD *)v7 + 2) = L"format";
    *((_QWORD *)v7 + 4) = 0LL;
    *((_WORD *)v7 + 20) = 0;
    v7[6] = 0;
    *((_QWORD *)v6 + 4) = v7;
    v9[0] = 0LL;
    v3 = FinalizeMap((PCWSTR *)v6, &p_xpMap_PropertyMapList);
  }
  else
  {
    v3 = -2147024882;
  }
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v9);
  if ( v3 >= 0 )
  {
    v4 = p_xpMap_PropertyMapList;
LABEL_8:
    v2 = v4;
  }
LABEL_9:
  *a1 = v2;
  return (unsigned int)v3;
}
