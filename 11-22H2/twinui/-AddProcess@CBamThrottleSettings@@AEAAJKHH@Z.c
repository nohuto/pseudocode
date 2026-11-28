/*
 * XREFs of ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x18000BBF0
 * Callers:
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x18002BC00 (-s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@utl@@_N@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z @ 0x18000BE5C (--$_InsertImpl@U-$pair@KPEAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProce.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CBamThrottleSettings::AddProcess(CBamThrottleSettings *this, unsigned int a2, int a3, int a4)
{
  char *v4; // r14
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  char *v11; // rax
  _DWORD *v12; // rbx
  BOOL v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v17; // [rsp+30h] [rbp-89h] BYREF
  int v18; // [rsp+34h] [rbp-85h] BYREF
  int v19; // [rsp+38h] [rbp-81h] BYREF
  int v20; // [rsp+3Ch] [rbp-7Dh] BYREF
  unsigned int v21; // [rsp+40h] [rbp-79h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-71h] BYREF
  unsigned int v23; // [rsp+58h] [rbp-61h]
  __int64 v24; // [rsp+60h] [rbp-59h] BYREF
  void *UserData; // [rsp+70h] [rbp-49h] BYREF
  int v26; // [rsp+78h] [rbp-41h]
  int v27; // [rsp+7Ch] [rbp-3Dh]
  void *v28; // [rsp+80h] [rbp-39h]
  int v29; // [rsp+88h] [rbp-31h]
  int v30; // [rsp+8Ch] [rbp-2Dh]
  int *v31; // [rsp+90h] [rbp-29h]
  int v32; // [rsp+98h] [rbp-21h]
  int v33; // [rsp+9Ch] [rbp-1Dh]
  int *v34; // [rsp+A0h] [rbp-19h]
  int v35; // [rsp+A8h] [rbp-11h]
  int v36; // [rsp+ACh] [rbp-Dh]
  int *v37; // [rsp+B0h] [rbp-9h]
  int v38; // [rsp+B8h] [rbp-1h]
  int v39; // [rsp+BCh] [rbp+3h]
  int *v40; // [rsp+C0h] [rbp+7h]
  int v41; // [rsp+C8h] [rbp+Fh]
  int v42; // [rsp+CCh] [rbp+13h]
  unsigned int *v43; // [rsp+D0h] [rbp+17h]
  int v44; // [rsp+D8h] [rbp+1Fh]
  int v45; // [rsp+DCh] [rbp+23h]

  v4 = (char *)this + 184;
  if ( *((_QWORD *)this + 25) )
  {
    v9 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * a2) ^ ((0xFF51AFD7ED558CCDuLL * a2) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * a2) ^ ((0xFF51AFD7ED558CCDuLL * a2) >> 33))) >> 33);
    v10 = *((_QWORD *)this + 25) + 16 * (v9 & ((8LL << *((_BYTE *)this + 216)) - 1));
    v11 = *(char **)v10;
    if ( *(_QWORD *)v10 )
    {
      while ( 1 )
      {
        if ( v11 == **(char ***)(v10 + 8) )
          goto LABEL_7;
        if ( *((_QWORD *)v11 + 2) >= v9 )
        {
          if ( *((_QWORD *)v11 + 2) > v9 )
            goto LABEL_7;
          if ( a2 == *((_DWORD *)v11 + 6) )
            break;
        }
        v11 = *(char **)v11;
      }
      if ( v11 == v4 )
        goto LABEL_7;
      v12 = (_DWORD *)*((_QWORD *)v11 + 4);
      if ( *((_DWORD *)this + 72) )
      {
        if ( !a4 )
          goto LABEL_27;
      }
      else if ( !a4 )
      {
        v12[2] = 1;
        goto LABEL_27;
      }
      v12[1] = 1;
LABEL_27:
      if ( a3 )
        v12[3] = 1;
      goto LABEL_12;
    }
  }
LABEL_7:
  v12 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
  {
    v13 = !*((_DWORD *)this + 72) && !a4;
    v12[1] = a4;
    v12[2] = v13;
    v12[3] = a3;
    *(_DWORD *)&EventDescriptor.Id = a2;
    EventDescriptor.Keyword = (ULONGLONG)v12;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertImpl<utl::pair<unsigned long,CTrackedProcess *>>(
      v4,
      &v24,
      &EventDescriptor);
    if ( v24 )
    {
LABEL_12:
      v14 = 0;
      goto LABEL_13;
    }
  }
  else
  {
    v12 = 0LL;
  }
  v14 = -2147024882;
LABEL_13:
  if ( (unsigned int)dword_180548CB8 > 5 )
  {
    v17 = v14;
    if ( v12 )
      v15 = v12[2];
    else
      v15 = 0;
    v45 = 0;
    v42 = 0;
    v39 = 0;
    v36 = 0;
    v33 = 0;
    EventDescriptor.Keyword = 0LL;
    v18 = v15;
    v43 = &v17;
    v40 = &v18;
    v37 = &v19;
    v34 = &v20;
    v31 = (int *)&v21;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v44 = 4;
    v41 = 4;
    v38 = 4;
    v35 = 4;
    v32 = 4;
    UserData = off_180548CC0;
    v19 = a4;
    v20 = a3;
    v21 = a2;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v26 = *(unsigned __int16 *)off_180548CC0;
    v28 = &unk_1804AF093;
    v27 = 2;
    v29 = 58;
    v30 = 1;
    v23 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v14;
}
