/*
 * XREFs of ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x18052EDA8
 * Callers:
 *     ?s_SyncThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x1805308C0 (-s_SyncThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ @ 0x18052F590 (-Release@CRichPreviewBackgroundThreadData@@UEAAKXZ.c)
 *     ?_InitializeMessageWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x18052FD84 (-_InitializeMessageWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ.c)
 *     ?_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x180530158 (-_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::CreateInstance(
        struct CRichPreviewThreadParams *a1,
        struct CRichPreviewBackgroundThreadData **a2)
{
  signed int Error; // edi
  char *v5; // rax
  char *v6; // rbx
  __int64 v7; // rax
  HANDLE EventW; // rax
  __int64 result; // rax

  *((_QWORD *)a1 + 9) = 0LL;
  *((_QWORD *)a1 + 11) = 0LL;
  *a2 = 0LL;
  Error = -2147024882;
  *((_DWORD *)a1 + 16) = -2147418113;
  v5 = (char *)operator new(0x98uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 16) = 1;
    *(_QWORD *)v5 = &CRichPreviewBackgroundThreadData::`vftable'{for `IPreviewHandlerFrame'};
    *((_QWORD *)v5 + 1) = &CRichPreviewBackgroundThreadData::`vftable'{for `IHlinkFrame'};
    *((_QWORD *)v5 + 2) = &CRichPreviewBackgroundThreadData::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v5 + 12) = *((_QWORD *)a1 + 1);
    *(_OWORD *)(v5 + 72) = *((_OWORD *)a1 + 1);
    *((_DWORD *)v5 + 22) = *((_DWORD *)a1 + 12);
    *((_QWORD *)v5 + 3) = *((_QWORD *)a1 + 4);
    v7 = *((_QWORD *)a1 + 5);
    *((_DWORD *)v6 + 17) = 0;
    *((_QWORD *)v6 + 14) = 0LL;
    *((_DWORD *)v6 + 26) = 0;
    *((_QWORD *)v6 + 15) = 0LL;
    *((_QWORD *)v6 + 4) = v7;
    v6[136] = 0;
    EventW = CreateEventW(0LL, 1, 1, 0LL);
    *((_QWORD *)v6 + 18) = EventW;
    if ( EventW )
    {
      Error = CRichPreviewBackgroundThreadData::_InitializePreviewerWindow((CRichPreviewBackgroundThreadData *)v6);
      if ( Error >= 0 )
      {
        Error = CRichPreviewBackgroundThreadData::_InitializeMessageWindow((CRichPreviewBackgroundThreadData *)v6);
        if ( Error >= 0 )
        {
          *((_QWORD *)a1 + 9) = *((_QWORD *)v6 + 7);
          *((_QWORD *)a1 + 11) = *((_QWORD *)v6 + 18);
          _InterlockedIncrement((volatile signed __int32 *)v6 + 16);
          *a2 = (struct CRichPreviewBackgroundThreadData *)v6;
        }
      }
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    CRichPreviewBackgroundThreadData::Release((CRichPreviewBackgroundThreadData *)v6);
  }
  result = (unsigned int)Error;
  *((_DWORD *)a1 + 16) = Error;
  return result;
}
