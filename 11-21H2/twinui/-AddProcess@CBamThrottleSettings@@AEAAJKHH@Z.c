/*
 * XREFs of ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x18007FED0
 * Callers:
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x180052AA0 (-s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z @ 0x18008010C (--$_InsertImpl@U-$pair@KPEAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProce.c)
 *     ??$_EqualRangeImpl@K@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEBAXU?$integral_constant@_N$0A@@1@AEBKAEAV?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@1@2AEA_K@Z @ 0x180089590 (--$_EqualRangeImpl@K@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CBamThrottleSettings::AddProcess(CBamThrottleSettings *this, int a2, int a3, int a4)
{
  char *v4; // r15
  _DWORD *v9; // rdi
  int v10; // r8d
  BOOL v11; // eax
  unsigned int v12; // esi
  int v13; // eax
  int v15; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-91h] BYREF
  int v17; // [rsp+3Ch] [rbp-8Dh] BYREF
  __int64 v18; // [rsp+40h] [rbp-89h] BYREF
  __int64 v19; // [rsp+48h] [rbp-81h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-79h] BYREF
  int v21; // [rsp+60h] [rbp-69h] BYREF
  __int64 v22; // [rsp+68h] [rbp-61h] BYREF
  void *UserData; // [rsp+80h] [rbp-49h] BYREF
  int v24; // [rsp+88h] [rbp-41h]
  int v25; // [rsp+8Ch] [rbp-3Dh]
  void *v26; // [rsp+90h] [rbp-39h]
  int v27; // [rsp+98h] [rbp-31h]
  int v28; // [rsp+9Ch] [rbp-2Dh]
  __int64 *v29; // [rsp+A0h] [rbp-29h]
  int v30; // [rsp+A8h] [rbp-21h]
  int v31; // [rsp+ACh] [rbp-1Dh]
  int *v32; // [rsp+B0h] [rbp-19h]
  int v33; // [rsp+B8h] [rbp-11h]
  int v34; // [rsp+BCh] [rbp-Dh]
  int *v35; // [rsp+C0h] [rbp-9h]
  int v36; // [rsp+C8h] [rbp-1h]
  int v37; // [rsp+CCh] [rbp+3h]
  int *v38; // [rsp+D0h] [rbp+7h]
  int v39; // [rsp+D8h] [rbp+Fh]
  int v40; // [rsp+DCh] [rbp+13h]
  unsigned int *v41; // [rsp+E0h] [rbp+17h]
  int v42; // [rsp+E8h] [rbp+1Fh]
  int v43; // [rsp+ECh] [rbp+23h]

  v19 = 0LL;
  v18 = 0LL;
  v4 = (char *)this + 184;
  v15 = a2;
  utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_EqualRangeImpl<unsigned long>(
    (_DWORD)this + 184,
    a2,
    (unsigned int)&v15,
    (unsigned int)&v19,
    (__int64)&v18,
    (__int64)&v21);
  if ( (char *)v19 != v4 )
  {
    v9 = *(_DWORD **)(v19 + 32);
    if ( *((_DWORD *)this + 72) )
    {
      if ( !a4 )
        goto LABEL_19;
    }
    else if ( !a4 )
    {
      v9[2] = 1;
      goto LABEL_19;
    }
    v9[1] = 1;
LABEL_19:
    if ( a3 )
      v9[3] = 1;
    goto LABEL_7;
  }
  v9 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v11 = !*((_DWORD *)this + 72) && !a4;
    v9[2] = v11;
    v9[1] = a4;
    v9[3] = a3;
    *(_DWORD *)&EventDescriptor.Id = a2;
    EventDescriptor.Keyword = (ULONGLONG)v9;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertImpl<utl::pair<unsigned long,CTrackedProcess *>>(
      (_DWORD)v4,
      (unsigned int)&v22,
      v10,
      0,
      (__int64)&EventDescriptor);
    if ( v22 )
    {
LABEL_7:
      v12 = 0;
      goto LABEL_8;
    }
  }
  else
  {
    v9 = 0LL;
  }
  v12 = -2147024882;
LABEL_8:
  if ( (unsigned int)dword_18054CCE8 > 5 )
  {
    v16 = v12;
    if ( v9 )
      v13 = v9[2];
    else
      v13 = 0;
    v43 = 0;
    v40 = 0;
    v37 = 0;
    v34 = 0;
    v31 = 0;
    EventDescriptor.Keyword = 0LL;
    v15 = v13;
    v41 = &v16;
    v38 = &v15;
    v35 = &v17;
    v32 = &v21;
    v29 = &v18;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v42 = 4;
    v39 = 4;
    v36 = 4;
    v33 = 4;
    v30 = 4;
    UserData = off_18054CCF0;
    v17 = a4;
    v21 = a3;
    LODWORD(v18) = a2;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v24 = *(unsigned __int16 *)off_18054CCF0;
    v26 = &unk_1804A71CD;
    v25 = 2;
    v27 = 58;
    v28 = 1;
    LODWORD(v19) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_18054CD08, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v12;
}
