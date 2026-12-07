/*
 * XREFs of ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z
 * Callers:
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?SetSummary@OperationTileElement@@QEAAJPEBG@Z
 *     __security_check_cookie
 *     SHFormatResMessageArgAlloc
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::_UpdateSummary(COperationStatusTile *this, const unsigned __int16 *a2)
{
  int v4; // ecx
  __int64 v5; // r8
  int v6; // ebx
  unsigned int v7; // ebx
  void *v9; // [rsp+20h] [rbp-28h]
  HLOCAL hMem; // [rsp+30h] [rbp-18h] BYREF

  v4 = *((_DWORD *)this + 54);
  switch ( v4 )
  {
    case 2:
      v7 = 33247;
LABEL_16:
      LocalFree(0LL);
      hMem = 0LL;
      v6 = SHFormatResMessageArgAlloc(g_hinst, v7, (WCHAR *)&hMem, a2);
      if ( v6 >= 0 )
      {
        v6 = OperationTileElement::SetSummary(*((OperationTileElement **)this + 19), (const unsigned __int16 *)hMem);
      }
      goto LABEL_18;
    case 4:
      v7 = 33245;
      goto LABEL_16;
    case 5:
      v7 = 33244;
      goto LABEL_16;
    case 6:
      v7 = 33243;
      goto LABEL_16;
    case 8:
      v7 = 33246;
      goto LABEL_16;
    case 3:
      hMem = 0LL;
      LocalFree(0LL);
      v6 = TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             0x81E4u,
             v5,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
             v9,
             (char *)&hMem);
      if ( v6 >= 0 )
      {
        v6 = OperationTileElement::SetSummary(*((OperationTileElement **)this + 19), (const unsigned __int16 *)hMem);
      }
LABEL_18:
      LocalFree(hMem);
      return (unsigned int)v6;
  }
  return (unsigned int)OperationTileElement::SetSummary(*((OperationTileElement **)this + 19), a2);
}
