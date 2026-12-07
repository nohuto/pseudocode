/*
 * XREFs of ?LogDiagQDC@@YAIIQEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIJPEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_K@Z
 * Callers:
 *     ?QueryDisplayConfigInternal@@YAJ_NIIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall LogDiagQDC(
        unsigned int a1,
        const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *const a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a6,
        unsigned __int64 a7)
{
  unsigned int v10; // ebx
  unsigned int v11; // r14d
  char *v12; // rax
  char *v13; // rdi
  char *v14; // rcx
  __int64 v15; // r8
  _QWORD *v16; // rdx
  __int64 v17; // rax
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v19; // ebx
  unsigned int v21; // eax
  __int64 *v22; // rcx

  v10 = a1;
  if ( (a3 & 7) == 1 )
  {
    v21 = 0;
    if ( a1 )
    {
      v22 = (__int64 *)a2;
      do
      {
        if ( *v22 >= 0 )
        {
          break;
        }
        ++v21;
        v22 += 27;
      }
      while ( v21 < v10 );
    }
    v10 = v21;
  }
  v11 = 200 * v10 + 88;
  v12 = (char *)operator new[](v11, 0x43434451u, POOL_FLAG_PAGED);
  v13 = v12;
  if ( v12 )
  {
    *((_DWORD *)v12 + 10) = 0;
    *((_QWORD *)v12 + 4) = 0LL;
    *(_DWORD *)v12 = 48;
    *((_DWORD *)v12 + 1) = v11;
    *(_OWORD *)(v12 + 8) = 0LL;
    *((_QWORD *)v12 + 3) = 0LL;
    *((_DWORD *)v12 + 14) = 0;
    *((_DWORD *)v12 + 13) = v10;
    *((_DWORD *)v12 + 15) = a5;
    *((_DWORD *)v12 + 16) = a4 | a3;
    if ( a6 )
    {
      *((enum DISPLAYCONFIG_TOPOLOGY_ID *)v12 + 17) = *a6;
    }
    *((_DWORD *)v12 + 18) = 200;
    v14 = (char *)((a6 != 0LL ? 4 : 0) | (a2 == 0LL) | 2u);
    *((_QWORD *)v12 + 10) = a7;
    *((_DWORD *)v12 + 12) = (_DWORD)v14;
    if ( a2 && v10 )
    {
      v14 = v12 + 104;
      v15 = v10;
      v16 = (_QWORD *)((char *)a2 + 16);
      do
      {
        *((_QWORD *)v14 - 2) = *(v16 - 2);
        *((_QWORD *)v14 - 1) = *(v16 - 1);
        v17 = *v16;
        v16 += 27;
        *(_QWORD *)v14 = v17;
        *((_DWORD *)v14 + 2) = *((_DWORD *)v16 - 52);
        *((_DWORD *)v14 + 3) = *((_DWORD *)v16 - 51);
        *((_OWORD *)v14 + 1) = *(_OWORD *)(v16 - 25);
        *((_OWORD *)v14 + 2) = *(_OWORD *)(v16 - 23);
        *((_OWORD *)v14 + 3) = *(_OWORD *)(v16 - 21);
        *((_DWORD *)v14 + 16) = *((_DWORD *)v16 - 38);
        *((_DWORD *)v14 + 17) = *((_DWORD *)v16 - 37);
        *((_QWORD *)v14 + 9) = *(v16 - 18);
        *((_DWORD *)v14 + 20) = *((_DWORD *)v16 - 34);
        v14[84] = *((_BYTE *)v16 - 132);
        v14[85] = *((_BYTE *)v16 - 131);
        *((_DWORD *)v14 + 22) = *((_DWORD *)v16 - 32);
        *((_DWORD *)v14 + 23) = *((_DWORD *)v16 - 31);
        *((_DWORD *)v14 + 24) = *((_DWORD *)v16 - 30);
        *(_QWORD *)(v14 + 100) = *(_QWORD *)((char *)v16 - 116);
        *(_QWORD *)(v14 + 108) = *(_QWORD *)((char *)v16 - 108);
        *(_QWORD *)(v14 + 116) = *(_QWORD *)((char *)v16 - 100);
        *(_OWORD *)(v14 + 124) = *(_OWORD *)((char *)v16 - 92);
        *((_DWORD *)v14 + 35) = *((_DWORD *)v16 - 19);
        *((_DWORD *)v14 + 36) = *((_DWORD *)v16 - 18);
        *((_DWORD *)v14 + 37) = *((_DWORD *)v16 - 17);
        *((_QWORD *)v14 + 19) = *(v16 - 8);
        *((_QWORD *)v14 + 20) = *(v16 - 7);
        *((_DWORD *)v14 + 42) = *((_DWORD *)v16 - 12);
        *(_QWORD *)(v14 + 172) = *(_QWORD *)((char *)v16 - 36);
        *((_DWORD *)v14 + 45) = *((_DWORD *)v16 - 5);
        v14 += 200;
        --v15;
      }
      while ( v15 );
    }
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v14);
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v13, CurrentProcessSessionId);
    v19 = *((_DWORD *)v13 + 10);
    operator delete(v13);
  }
  else
  {
    WdLogSingleEntry1(6LL, 200 * v10 + 88);
    v19 = -1;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Unable to allocate QDC diagnostics packet (SizeOfQDCPacket = 0x%I64x)",
      v11,
      0LL,
      0LL,
      0LL,
      0LL);
    DxgkLogCodePointPacket(0xAu, a3, a5, 0, 0LL);
  }
  return v19;
}
