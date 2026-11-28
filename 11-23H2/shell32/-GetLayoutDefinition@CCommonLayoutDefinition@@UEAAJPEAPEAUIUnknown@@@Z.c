/*
 * XREFs of ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180031B00
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x180032010 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z @ 0x180032040 (--0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z.c)
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x180032CD8 (-DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonLayoutDefinition::GetLayoutDefinition(CCommonLayoutDefinition *this, struct IUnknown **a2)
{
  unsigned int v4; // edx
  __int64 v5; // rax
  _DWORD *v6; // r8
  HRESULT UIFileFromResources; // ebx
  BYTE *v8; // rsi
  __int64 v9; // rax
  IStream *v10; // r14
  BYTE *v11; // rax
  void *v12; // rdi
  BYTE *pInit; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 3;
  v5 = 0LL;
  v6 = dword_180745300;
  while ( *v6 != *((_DWORD *)this + 5) )
  {
    v5 = (unsigned int)(v5 + 1);
    v6 += 3;
    if ( (unsigned int)v5 >= 0xE )
      goto LABEL_4;
  }
  v4 = dword_180745300[3 * v5 + 1];
LABEL_4:
  UIFileFromResources = DUI_LoadUIFileFromResources(g_hinst, v4, (unsigned __int16 **)&pInit);
  if ( UIFileFromResources >= 0 )
  {
    v8 = pInit;
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&pInit[2 * v9] );
    v10 = SHCreateMemStream(pInit, 2 * (int)v9 + 2);
    if ( v10 )
    {
      v11 = (BYTE *)operator new(0x20uLL);
      pInit = v11;
      if ( v11 )
        v12 = (void *)CStreamWithLayoutType::CStreamWithLayoutType(v11, *((unsigned int *)this + 5), v10);
      else
        v12 = 0LL;
      if ( v12 )
      {
        UIFileFromResources = QISearch(
                                v12,
                                &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                                &GUID_00000000_0000_0000_c000_000000000046,
                                (void **)a2);
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)v12);
      }
      else
      {
        UIFileFromResources = -2147024882;
      }
      ((void (__fastcall *)(IStream *))v10->lpVtbl->Release)(v10);
    }
    else
    {
      UIFileFromResources = -2147024882;
    }
    LocalFree(v8);
  }
  return (unsigned int)UIFileFromResources;
}
