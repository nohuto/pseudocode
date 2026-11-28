/*
 * XREFs of ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x180046714
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x1800465A0 (-CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     ?Release@CPreviewHost@@UEAAKXZ @ 0x180046810 (-Release@CPreviewHost@@UEAAKXZ.c)
 *     ?_CreateMsgWindow@CPreviewHost@@AEAAJXZ @ 0x180046858 (-_CreateMsgWindow@CPreviewHost@@AEAAJXZ.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CPreviewHost::CreateInstance(
        HINSTANCE a1,
        HWND a2,
        IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  HRESULT MsgWindow; // edi
  _DWORD *v9; // rax
  _DWORD *v10; // rbx
  HDPA v11; // rax

  MsgWindow = -2147024882;
  *ppv = 0LL;
  v9 = operator new(0x48uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[9] = 0;
    *(_QWORD *)v9 = &CPreviewHost::`vftable';
    v9[2] = 1;
    v9[8] = 1;
    *((_QWORD *)v9 + 6) = 0LL;
    v11 = DPA_Create(4);
    *((_QWORD *)v10 + 6) = v11;
    if ( v11 )
    {
      MsgWindow = CPreviewHost::_CreateMsgWindow((CPreviewHost *)v10);
      if ( MsgWindow >= 0 )
      {
        IUnknown_Set((IUnknown **)v10 + 3, a3);
        *((_QWORD *)v10 + 2) = a1;
        *((_QWORD *)v10 + 8) = a2;
        MsgWindow = QISearch(v10, &stru_18061A8A8, &GUID_10d3a76c_dee7_413a_9654_e56cb31ec7d1, ppv);
      }
    }
    CPreviewHost::Release((CPreviewHost *)v10);
  }
  return (unsigned int)MsgWindow;
}
