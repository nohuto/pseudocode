/*
 * XREFs of ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonLayoutDefinition::GetLayoutDefinition(CCommonLayoutDefinition *this, struct IUnknown **a2)
{
  void **v2; // r15
  __int64 v4; // rax
  _DWORD *v5; // r8
  int UIFileFromResources; // ebx
  BYTE *v7; // rsi
  __int64 v8; // rax
  IStream *v9; // r14
  BYTE *v10; // rax
  void *v11; // rdi
  BYTE *pInit; // [rsp+48h] [rbp+10h] BYREF

  v2 = (void **)a2;
  *a2 = 0LL;
  LOWORD(a2) = 3;
  v4 = 0LL;
  v5 = dword_180745300;
  while ( *v5 != *((_DWORD *)this + 5) )
  {
    v4 = (unsigned int)(v4 + 1);
    v5 += 3;
    if ( (unsigned int)v4 >= 0xE )
    {
      goto LABEL_4;
    }
  }
  LODWORD(a2) = dword_180745300[3 * v4 + 1];
LABEL_4:
  UIFileFromResources = DUI_LoadUIFileFromResources(g_hinst, (unsigned __int16)a2, (unsigned __int16 **)&pInit);
  if ( UIFileFromResources >= 0 )
  {
    v7 = pInit;
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( *(_WORD *)&pInit[2 * v8] );
    v9 = SHCreateMemStream(pInit, 2 * (int)v8 + 2);
    if ( v9 )
    {
      v10 = (BYTE *)operator new(0x20uLL);
      pInit = v10;
      if ( v10 )
      {
        v11 = (void *)CStreamWithLayoutType::CStreamWithLayoutType((__int64)v10, *((_DWORD *)this + 5), (__int64)v9);
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        UIFileFromResources = QISearch(
                                v11,
                                &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                                &GUID_00000000_0000_0000_c000_000000000046,
                                v2);
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)v11);
      }
      else
      {
        UIFileFromResources = -2147024882;
      }
      ((void (__fastcall *)(IStream *))v9->lpVtbl->Release)(v9);
    }
    else
    {
      UIFileFromResources = -2147024882;
    }
    LocalFree(v7);
  }
  return (unsigned int)UIFileFromResources;
}
