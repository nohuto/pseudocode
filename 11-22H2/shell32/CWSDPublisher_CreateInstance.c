/*
 * XREFs of CWSDPublisher_CreateInstance @ 0x180489A80
 * Callers:
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x1804A5A30 (-s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_d @ 0x18026E8A8 (WPP_SF_d_ea_18026E8A8.c)
 *     ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x1804871A4 (-Initialize@CWSDPublisher@@QEAAJXZ.c)
 *     ?Release@CWSDPublisher@@UEAAKXZ @ 0x180487D60 (-Release@CWSDPublisher@@UEAAKXZ.c)
 */

__int64 __fastcall CWSDPublisher_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x480uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 10) = 1;
    *v6 = &CWSDPublisher::`vftable'{for `IPublishSharedItems'};
    v6[138] = 0LL;
    v6[1] = &CWSDPublisher::`vftable'{for `IObjectProvider'};
    v6[2] = &CWSDPublisher::`vftable'{for `IResolvableObject'};
    v6[3] = &CWSDPublisher::`vftable'{for `ILocalPublishedMessages'};
    v6[4] = &CWSDPublisher::`vftable'{for `IPublishedMessageUpdater'};
    v6[139] = 0LL;
    v6[140] = 0LL;
    v6[141] = 0LL;
    v6[142] = 0LL;
    v6[143] = 0LL;
    *((_WORD *)v6 + 22) = 0;
    *((_WORD *)v6 + 279) = 0;
    *((_WORD *)v6 + 536) = 0;
    v5 = CWSDPublisher::Initialize((CWSDPublisher *)v6);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &`CWSDPublisher::QueryInterface'::`2'::qit, a2, a3);
    CWSDPublisher::Release((CWSDPublisher *)v7);
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Cu,
      (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids,
      -2147024882);
  }
  return (unsigned int)v5;
}
