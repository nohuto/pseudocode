/*
 * XREFs of ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z
 * Callers:
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z
 * Callees:
 *     ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@utl@@_N@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     __security_check_cookie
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
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-49h] BYREF
  void *v26; // [rsp+80h] [rbp-39h]
  int v27; // [rsp+88h] [rbp-31h]
  int v28; // [rsp+8Ch] [rbp-2Dh]
  int *v29; // [rsp+90h] [rbp-29h]
  int v30; // [rsp+98h] [rbp-21h]
  int v31; // [rsp+9Ch] [rbp-1Dh]
  int *v32; // [rsp+A0h] [rbp-19h]
  int v33; // [rsp+A8h] [rbp-11h]
  int v34; // [rsp+ACh] [rbp-Dh]
  int *v35; // [rsp+B0h] [rbp-9h]
  int v36; // [rsp+B8h] [rbp-1h]
  int v37; // [rsp+BCh] [rbp+3h]
  int *v38; // [rsp+C0h] [rbp+7h]
  int v39; // [rsp+C8h] [rbp+Fh]
  int v40; // [rsp+CCh] [rbp+13h]
  unsigned int *v41; // [rsp+D0h] [rbp+17h]
  int v42; // [rsp+D8h] [rbp+1Fh]
  int v43; // [rsp+DCh] [rbp+23h]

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
        {
          goto LABEL_7;
        }
        if ( *((_QWORD *)v11 + 2) >= v9 )
        {
          if ( *((_QWORD *)v11 + 2) > v9 )
          {
            goto LABEL_7;
          }
          if ( a2 == *((_DWORD *)v11 + 6) )
          {
            break;
          }
        }
        v11 = *(char **)v11;
      }
      if ( v11 == v4 )
      {
        goto LABEL_7;
      }
      v12 = (_DWORD *)*((_QWORD *)v11 + 4);
      if ( *((_DWORD *)this + 72) )
      {
        if ( !a4 )
        {
          goto LABEL_27;
        }
      }
      else if ( !a4 )
      {
        v12[2] = 1;
        goto LABEL_27;
      }
      v12[1] = 1;
LABEL_27:
      if ( a3 )
      {
        v12[3] = 1;
      }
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
      (__int64)v4,
      (__int64)&v24,
      (__int64)&EventDescriptor);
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
  if ( (unsigned int)dword_180547CB8 > 5 )
  {
    v17 = v14;
    if ( v12 )
    {
      v15 = v12[2];
    }
    else
    {
      v15 = 0;
    }
    v43 = 0;
    v40 = 0;
    v37 = 0;
    v34 = 0;
    v31 = 0;
    EventDescriptor.Keyword = 0LL;
    v18 = v15;
    v41 = &v17;
    v38 = &v18;
    v35 = &v19;
    v32 = &v20;
    v29 = (int *)&v21;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v42 = 4;
    v39 = 4;
    v36 = 4;
    v33 = 4;
    v30 = 4;
    UserData.Ptr = (ULONGLONG)off_180547CC0;
    v19 = a4;
    v20 = a3;
    v21 = a2;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_180547CC0;
    v26 = &unk_1804ADF03;
    UserData.Reserved = 2;
    v27 = 58;
    v28 = 1;
    v23 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
  }
  return v14;
}
