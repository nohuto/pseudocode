/*
 * XREFs of ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x18053D054
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1804B28C8 (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x18053E5C4 (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 */

__int64 __fastcall CPLD_AddControlToReg(
        struct ControlData *a1,
        const struct MINST *a2,
        const unsigned __int16 *a3,
        int a4,
        struct CPLMODULE **a5)
{
  unsigned int v7; // r12d
  struct CPLMODULE *v8; // rax
  struct CPLMODULE *v9; // rbx
  PVOID ItemPtr; // r14
  char *v11; // rbp
  HANDLE FirstFileW; // rax
  __int64 v13; // rdi
  HLOCAL v14; // rax
  FILETIME *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 dwHighDateTime; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 dwLowDateTime; // rcx
  int v22; // edi
  int v23; // eax
  struct _DPA *v24; // rcx
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-2A8h] BYREF

  v7 = 0;
  v8 = _FindOrAddCPLModuleInList(a2, a3, 0, 0LL, 0LL, 0LL);
  v9 = v8;
  if ( v8 )
  {
    *a5 = v8;
    ItemPtr = DSA_GetItemPtr(*((HDSA *)v8 + 70), a4);
    if ( ItemPtr )
    {
      v11 = (char *)v9 + 32;
      v7 = 1;
      FirstFileW = FindFirstFileW((LPCWSTR)v9 + 16, &FindFileData);
      v13 = -1LL;
      if ( FirstFileW != (HANDLE)-1LL )
      {
        FindClose(FirstFileW);
        v14 = LocalAlloc(0x40u, 0x834uLL);
        v15 = (FILETIME *)v14;
        if ( v14 )
        {
          if ( (int)StringCchCopyW((char *)v14 + 36, 260LL, v11) >= 0 )
          {
            v15->dwHighDateTime = 0;
            v15[1] = FindFileData.ftCreationTime;
            v15[2].dwLowDateTime = FindFileData.nFileSizeHigh;
            v15[2].dwHighDateTime = FindFileData.nFileSizeLow;
            v15[3].dwLowDateTime = *((_DWORD *)ItemPtr + 12);
            v16 = -1LL;
            do
              ++v16;
            while ( *((_WORD *)&v15[4].dwHighDateTime + v16) );
            v17 = (unsigned int)(v16 + 1);
            v15[3].dwHighDateTime = v17;
            StringCchCopyW((char *)&v15[4].dwHighDateTime + 2 * v17, 260LL, *(char **)ItemPtr);
            dwHighDateTime = v15[3].dwHighDateTime;
            v19 = -1LL;
            do
              ++v19;
            while ( *((_WORD *)&v15[4].dwHighDateTime + dwHighDateTime + v19) );
            v20 = (unsigned int)(dwHighDateTime + 1 + v19);
            v15[4].dwLowDateTime = v20;
            StringCchCopyW((char *)&v15[4].dwHighDateTime + 2 * v20, 512LL, *((char **)ItemPtr + 1));
            dwLowDateTime = v15[4].dwLowDateTime;
            do
              ++v13;
            while ( *((_WORD *)&v15[4].dwHighDateTime + dwLowDateTime + v13) );
            v22 = dwLowDateTime + v13;
            v23 = 2 * v22 + 38;
            v15->dwLowDateTime = v23;
            if ( ((2 * (_BYTE)v22 + 38) & 3) != 0 )
              v15->dwLowDateTime = v23 - ((2 * (_BYTE)v22 + 38) & 3) + 4;
            if ( !*((_QWORD *)a1 + 3) )
              *((_QWORD *)a1 + 3) = DPA_Create(4);
            v24 = (struct _DPA *)*((_QWORD *)a1 + 3);
            if ( v24 )
            {
              DPA_InsertPtr(v24, 0x7FFFFFFF, v15);
              *((_DWORD *)a1 + 9) = 1;
            }
            else
            {
              LocalFree(v15);
            }
          }
        }
      }
    }
  }
  return v7;
}
