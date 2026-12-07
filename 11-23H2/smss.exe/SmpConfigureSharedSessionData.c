/*
 * XREFs of SmpConfigureSharedSessionData
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     __security_check_cookie
 *     memcpy_0
 *     SmpCopyListToSharedSection
 *     SmpDeallocSavedRegistryEntry
 */

NTSTATUS SmpConfigureSharedSessionData()
{
  NTSTATUS result; // eax
  PVOID *v1; // rbx
  PVOID *v2; // rax
  _UNICODE_STRING *v3; // rcx
  _UNICODE_STRING **Buffer; // rdx
  __int64 v5; // rax
  _QWORD *v6; // rcx
  unsigned __int64 v7; // rbx
  __int64 v8; // r8
  NTSTATUS v9; // edx
  signed __int32 v10; // ecx
  __int64 v11; // rax
  signed __int32 v12; // ecx
  char *v13; // rbx
  __int64 Length; // rax
  char *v15; // rbx
  __int64 v16; // rax
  char *v17; // rbx
  __int64 v18; // rdx
  char *v19; // rax
  signed __int32 v20; // ecx
  signed __int32 v21; // ecx
  void *v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h] BYREF
  ULONG_PTR ViewSize; // [rsp+68h] [rbp-A0h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+70h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-90h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+A8h] [rbp-60h] BYREF
  void *v28; // [rsp+E0h] [rbp-28h]
  int v29; // [rsp+E8h] [rbp-20h]
  const wchar_t *v30; // [rsp+F0h] [rbp-18h]
  int *v31; // [rsp+F8h] [rbp-10h]
  int v32; // [rsp+100h] [rbp-8h]
  __int64 v33; // [rsp+108h] [rbp+0h]
  int v34; // [rsp+110h] [rbp+8h]
  void *v35; // [rsp+118h] [rbp+10h]
  int v36; // [rsp+120h] [rbp+18h]
  const wchar_t *v37; // [rsp+128h] [rbp+20h]
  int *v38; // [rsp+130h] [rbp+28h]
  int v39; // [rsp+138h] [rbp+30h]
  __int64 v40; // [rsp+140h] [rbp+38h]
  int v41; // [rsp+148h] [rbp+40h]
  __int64 (__fastcall *v42)(int, int, int, int, int, __int64); // [rsp+150h] [rbp+48h]
  int v43; // [rsp+158h] [rbp+50h]
  const wchar_t *v44; // [rsp+160h] [rbp+58h]
  int *v45; // [rsp+168h] [rbp+60h]
  int v46; // [rsp+170h] [rbp+68h]
  __int64 v47; // [rsp+178h] [rbp+70h]
  int v48; // [rsp+180h] [rbp+78h]
  __int64 v49; // [rsp+188h] [rbp+80h]
  int v50; // [rsp+190h] [rbp+88h]
  __int128 v51; // [rsp+198h] [rbp+90h]
  int v52; // [rsp+1A8h] [rbp+A0h]
  __int64 v53; // [rsp+1B0h] [rbp+A8h]
  int v54; // [rsp+1B8h] [rbp+B0h]

  QueryTable.Flags = 17;
  QueryTable.DefaultType = 0;
  QueryTable.EntryContext = &dword_14002C628;
  v28 = &SmpBuildSubSystemLists;
  QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)SmpConfigureSubSystems;
  v29 = 16;
  QueryTable.Name = L"SubSystems";
  v31 = &dword_14002C628;
  v30 = L"Required";
  v35 = &SmpBuildSubSystemLists;
  v37 = L"Optional";
  v36 = 16;
  v42 = SmpConfigureExecute;
  v38 = &dword_14002C628;
  v44 = L"Execute";
  v45 = &dword_14002C628;
  qword_14002C648 = (__int64)&qword_14002C640;
  qword_14002C640 = (__int64)&qword_14002C640;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v32 = 0;
  v33 = 0LL;
  v34 = 0;
  v39 = 0;
  v40 = 0LL;
  v41 = 0;
  v43 = 2;
  v46 = 0;
  v47 = 0LL;
  v48 = 0;
  v49 = 0LL;
  v50 = 0;
  v51 = 0LL;
  v52 = 0;
  v53 = 0LL;
  v54 = 0;
  qword_14002C638 = (__int64)&BaseAddress;
  BaseAddress = &BaseAddress;
  qword_14002C658 = (__int64)&qword_14002C650;
  qword_14002C650 = (__int64)&qword_14002C650;
  result = RtlQueryRegistryValuesEx(2u, L"Session Manager", &QueryTable, 0LL, 0LL);
  if ( result >= 0 )
  {
    v1 = (PVOID *)BaseAddress;
    while ( v1 != &BaseAddress )
    {
      v2 = (PVOID *)*v1;
      v3 = (_UNICODE_STRING *)v1;
      v1 = v2;
      if ( v2[1] != v3 )
      {
        goto LABEL_32;
      }
      Buffer = (_UNICODE_STRING **)v3->Buffer;
      if ( *Buffer != v3 )
      {
        goto LABEL_32;
      }
      *Buffer = (_UNICODE_STRING *)v2;
      v2[1] = Buffer;
      SmpDeallocSavedRegistryEntry(v3);
    }
    if ( (__int64 *)qword_14002C650 == &qword_14002C650 )
    {
      v5 = 0LL;
    }
    else
    {
      v5 = qword_14002C658;
      v6 = *(_QWORD **)(qword_14002C658 + 8);
      if ( *(__int64 **)qword_14002C658 != &qword_14002C650 || *v6 != qword_14002C658 )
      {
LABEL_32:
        __fastfail(3u);
      }
      qword_14002C658 = *(_QWORD *)(qword_14002C658 + 8);
      *v6 = &qword_14002C650;
    }
    SmpInitExecuteCmd = v5;
    v7 = (16LL * (unsigned int)dword_14002C628 + 105) & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v5 )
    {
      v8 = *(unsigned __int16 *)(v5 + 16);
    }
    else
    {
      v8 = 0LL;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    MaximumSize.QuadPart = v7
                         + (unsigned int)dword_14002C62C
                         + v8
                         + SmpS0InitCmd.Length
                         + SmpDefaultLibPath.Length
                         + 6LL;
    ObjectAttributes.Attributes = OBJ_INHERIT;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v9 = NtCreateSection(&SmpSharedSection, 6u, &ObjectAttributes, &MaximumSize, 4u, 0x8400000u, 0LL);
    if ( v9 >= 0 )
    {
      ViewSize = 0LL;
      v9 = NtMapViewOfSection(
             SmpSharedSection,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &SmpMappedView,
             0LL,
             0LL,
             0LL,
             &ViewSize,
             ViewUnmap,
             0,
             4u);
      if ( v9 >= 0 )
      {
        *(_DWORD *)SmpMappedView = 0;
        if ( SmpS0CommandOverride )
        {
          *(_DWORD *)SmpMappedView = 1;
        }
        v13 = (char *)SmpMappedView + v7;
        *((_QWORD *)SmpMappedView + 1) = v13 - (_BYTE *)SmpMappedView;
        *((_WORD *)SmpMappedView + 8) = SmpDefaultLibPath.Length;
        memcpy_0(v13, SmpDefaultLibPath.Buffer, SmpDefaultLibPath.Length);
        Length = SmpDefaultLibPath.Length;
        *(_WORD *)&v13[SmpDefaultLibPath.Length] = 0;
        v15 = &v13[Length + 2];
        *((_QWORD *)SmpMappedView + 3) = v15 - (_BYTE *)SmpMappedView;
        *((_WORD *)SmpMappedView + 16) = SmpS0InitCmd.Length;
        memcpy_0(v15, SmpS0InitCmd.Buffer, SmpS0InitCmd.Length);
        v16 = SmpS0InitCmd.Length;
        *(_WORD *)&v15[SmpS0InitCmd.Length] = 0;
        v17 = &v15[v16 + 2];
        *((_QWORD *)SmpMappedView + 5) = v17 - (_BYTE *)SmpMappedView;
        v18 = SmpInitExecuteCmd;
        if ( SmpInitExecuteCmd && *(_QWORD *)(SmpInitExecuteCmd + 24) )
        {
          *((_WORD *)SmpMappedView + 24) = *(_WORD *)(SmpInitExecuteCmd + 16);
          memcpy_0(v17, *(const void **)(v18 + 24), *(unsigned __int16 *)(v18 + 16));
          v19 = &v17[*(unsigned __int16 *)(SmpInitExecuteCmd + 16)];
          v17 = v19;
        }
        else
        {
          *((_WORD *)SmpMappedView + 24) = 0;
          v19 = v17;
        }
        *(_WORD *)v17 = 0;
        v22 = v19 + 2;
        v23 = (__int64)SmpMappedView + 104;
        SmpCopyListToSharedSection((unsigned __int16 **)&qword_14002C640, 0, 1, 0, &v23, &v22);
        SmpCopyListToSharedSection((unsigned __int16 **)&SmpSubSystemsRequired, 1, 0, 1, &v23, &v22);
        SmpCopyListToSharedSection((unsigned __int16 **)&qword_14002C650, 0, 1, 2, &v23, &v22);
        NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, SmpMappedView);
        v9 = NtDuplicateObject(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               SmpSharedSection,
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               &SmpSharedSection,
               4u,
               2u,
               9u);
        if ( v9 >= 0 )
        {
          ViewSize = 0LL;
          SmpMappedView = 0LL;
          v9 = NtMapViewOfSection(
                 SmpSharedSection,
                 (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                 &SmpMappedView,
                 0LL,
                 0LL,
                 0LL,
                 &ViewSize,
                 ViewUnmap,
                 0,
                 2u);
          if ( v9 >= 0 )
          {
            return 0;
          }
          v21 = _InterlockedIncrement(SmpGlobalLog) % 64;
          v11 = 2LL * v21;
          SmpGlobalLog[4 * v21 + 2] = 8135;
        }
        else
        {
          v20 = _InterlockedIncrement(SmpGlobalLog) % 64;
          v11 = 2LL * v20;
          SmpGlobalLog[4 * v20 + 2] = 8109;
        }
      }
      else
      {
        v12 = _InterlockedIncrement(SmpGlobalLog) % 64;
        v11 = 2LL * v12;
        SmpGlobalLog[4 * v12 + 2] = 8004;
      }
    }
    else
    {
      v10 = _InterlockedIncrement(SmpGlobalLog) % 64;
      v11 = 2LL * v10;
      SmpGlobalLog[4 * v10 + 2] = 7974;
    }
    SmpGlobalLog[2 * v11 + 3] = v9;
    *(_QWORD *)&SmpGlobalLog[2 * v11 + 4] = 0LL;
    return v9;
  }
  return result;
}
