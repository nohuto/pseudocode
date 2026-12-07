/*
 * XREFs of ?AddUserToBNO@CUser@@QEAAKK@Z
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?SetKernelIntegrityLabel@@YAJPEAXW4_MANDATORY_LEVEL@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     CreateSecurityDescriptor
 *     DeleteSecurityDescriptor
 */

__int64 __fastcall CUser::AddUserToBNO(CUser *this, unsigned int a2)
{
  void *v4; // rsi
  unsigned int v5; // r14d
  _QWORD *v6; // r15
  int v7; // eax
  void *SecurityDescriptor; // rax
  enum _MANDATORY_LEVEL v9; // edx
  void *v10; // rax
  _QWORD *v11; // rax
  ACL *v12; // rdi
  ULONG i; // ebx
  int v14; // r8d
  _DWORD *j; // rax
  HANDLE FileHandle; // [rsp+38h] [rbp-420h] BYREF
  void *v18; // [rsp+40h] [rbp-418h]
  HANDLE Handle; // [rsp+48h] [rbp-410h] BYREF
  HANDLE v20; // [rsp+50h] [rbp-408h] BYREF
  _DWORD SystemInformation[2]; // [rsp+58h] [rbp-400h] BYREF
  _UNICODE_STRING Destination; // [rsp+60h] [rbp-3F8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-3E8h] BYREF
  PVOID Ace; // [rsp+A0h] [rbp-3B8h] BYREF
  _QWORD *v25; // [rsp+A8h] [rbp-3B0h]
  _DWORD *v26; // [rsp+B0h] [rbp-3A8h]
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-3A0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-390h] BYREF
  PSID v29; // [rsp+E0h] [rbp-378h] BYREF
  int v30; // [rsp+E8h] [rbp-370h]
  char v31; // [rsp+ECh] [rbp-36Ch]
  PSID v32; // [rsp+F0h] [rbp-368h]
  int v33; // [rsp+F8h] [rbp-360h]
  char v34; // [rsp+FCh] [rbp-35Ch]
  PSID v35; // [rsp+100h] [rbp-358h]
  int v36; // [rsp+108h] [rbp-350h]
  char v37; // [rsp+10Ch] [rbp-34Ch]
  PSID v38; // [rsp+110h] [rbp-348h]
  int v39; // [rsp+118h] [rbp-340h]
  char v40; // [rsp+11Ch] [rbp-33Ch]
  PSID v41; // [rsp+120h] [rbp-338h]
  int v42; // [rsp+128h] [rbp-330h]
  char v43; // [rsp+12Ch] [rbp-32Ch]
  PSID v44; // [rsp+130h] [rbp-328h]
  int v45; // [rsp+138h] [rbp-320h]
  char v46; // [rsp+13Ch] [rbp-31Ch]
  PSID v47; // [rsp+140h] [rbp-318h]
  int v48; // [rsp+148h] [rbp-310h]
  char v49; // [rsp+14Ch] [rbp-30Ch]
  PSID v50; // [rsp+150h] [rbp-308h]
  int v51; // [rsp+158h] [rbp-300h]
  char v52; // [rsp+15Ch] [rbp-2FCh]
  PSID v53; // [rsp+160h] [rbp-2F8h]
  int v54; // [rsp+168h] [rbp-2F0h]
  char v55; // [rsp+16Ch] [rbp-2ECh]
  PSID v56; // [rsp+170h] [rbp-2E8h]
  int v57; // [rsp+178h] [rbp-2E0h]
  char v58; // [rsp+17Ch] [rbp-2DCh]
  PSID v59; // [rsp+180h] [rbp-2D8h]
  int v60; // [rsp+188h] [rbp-2D0h]
  char v61; // [rsp+18Ch] [rbp-2CCh]
  _DWORD v62[3]; // [rsp+190h] [rbp-2C8h] BYREF
  __int64 v63; // [rsp+19Ch] [rbp-2BCh]
  WCHAR SourceString[40]; // [rsp+1B0h] [rbp-2A8h] BYREF
  WCHAR Source[128]; // [rsp+200h] [rbp-258h] BYREF
  char v66; // [rsp+300h] [rbp-158h] BYREF

  FileHandle = 0LL;
  v20 = 0LL;
  v4 = 0LL;
  v18 = 0LL;
  v5 = 0;
  Handle = 0LL;
  v6 = 0LL;
  v25 = 0LL;
  v62[0] = 4;
  v62[1] = 1048578;
  v62[2] = 8;
  v63 = 1048580LL;
  if ( NtQuerySystemInformation(SystemObjectSecurityMode, SystemInformation, 4u, 0LL) >= 0 )
  {
    if ( SystemInformation[0] )
    {
      v5 = StringCchPrintfW(SourceString, 38LL, L"\\Sessions\\%d\\BaseNamedObjects", a2);
      if ( !v5 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 0;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v7 = NtOpenDirectoryObject(&FileHandle, 0xE0000u, &ObjectAttributes);
        if ( v7 < 0 )
        {
LABEL_26:
          v5 = RtlNtStatusToDosError(v7);
          goto LABEL_30;
        }
        v29 = g_pSidRestricted;
        v30 = 2;
        v31 = v5;
        v32 = g_pSidWorld;
        v33 = 3;
        v34 = 2;
        v35 = g_pSidAdmin;
        v36 = 131087;
        v37 = v5;
        v38 = (PSID)*((_QWORD *)this + 15);
        v39 = 131087;
        v40 = v5;
        v41 = v38;
        v42 = 0x10000000;
        v43 = 11;
        v44 = (PSID)*((_QWORD *)this + 20);
        v45 = 983055;
        v46 = v5;
        v47 = g_pSidCreator;
        v48 = 0x10000000;
        v49 = 11;
        v50 = g_pSidSystem;
        v51 = 0x10000000;
        v52 = 11;
        v53 = g_pSidSystem;
        v54 = 983055;
        v55 = v5;
        v56 = g_pSidWindowManager;
        v57 = 983055;
        v58 = v5;
        SecurityDescriptor = CreateSecurityDescriptor((__int64)&v29, 0xAu);
        v4 = SecurityDescriptor;
        v18 = SecurityDescriptor;
        if ( SecurityDescriptor )
        {
          v7 = NtSetSecurityObject(FileHandle, 4u, SecurityDescriptor);
          if ( v7 < 0 )
          {
            goto LABEL_26;
          }
          v7 = SetKernelIntegrityLabel(FileHandle, v9);
          if ( v7 < 0 )
          {
            goto LABEL_26;
          }
          DeleteSecurityDescriptor(v4);
          v4 = 0LL;
          v18 = 0LL;
          NtClose(FileHandle);
          FileHandle = 0LL;
          v5 = StringCchPrintfW(SourceString, 38LL, L"\\Sessions\\%d", a2);
          if ( v5 )
          {
            goto LABEL_30;
          }
          RtlInitUnicodeString(&DestinationString, SourceString);
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = 0;
          ObjectAttributes.ObjectName = &DestinationString;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v7 = NtOpenDirectoryObject(&FileHandle, 0x60000u, &ObjectAttributes);
          if ( v7 < 0 )
          {
            goto LABEL_26;
          }
          v29 = g_pSidRestricted;
          v30 = 2;
          v31 = 0;
          v32 = g_pSidSystem;
          v33 = 983055;
          v34 = 0;
          v35 = g_pSidAdmin;
          v36 = 983055;
          v37 = 0;
          v38 = g_pSidCreator;
          v39 = 0x10000000;
          v40 = 11;
          v41 = (PSID)*((_QWORD *)this + 15);
          v42 = 2;
          v43 = 0;
          v44 = g_pSidWindowManager;
          v45 = 2;
          v46 = 0;
          v10 = CreateSecurityDescriptor((__int64)&v29, 6u);
          v4 = v10;
          v18 = v10;
          if ( v10 )
          {
            v7 = NtSetSecurityObject(FileHandle, 4u, v10);
            if ( v7 < 0 )
            {
              goto LABEL_26;
            }
            v5 = StringCchPrintfW(Source, 128LL, L"\\Sessions\\%d\\AppContainerNamedObjects", a2);
            if ( v5 )
            {
              goto LABEL_30;
            }
            RtlInitUnicodeString(&Destination, Source);
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = 0;
            ObjectAttributes.ObjectName = &Destination;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v7 = NtOpenDirectoryObject(&Handle, 0xE0000u, &ObjectAttributes);
            if ( v7 < 0 )
            {
              goto LABEL_26;
            }
            v29 = g_pSidAnyPackage;
            v30 = 3;
            v31 = 0;
            v32 = g_pSidAnyRestrictedPackage;
            v33 = 3;
            v34 = 0;
            v35 = g_pSidRestricted;
            v36 = 2;
            v37 = 0;
            v38 = g_pSidWorld;
            v39 = 3;
            v40 = 2;
            v41 = g_pSidAdmin;
            v42 = 131087;
            v43 = 0;
            v44 = (PSID)*((_QWORD *)this + 15);
            v45 = 131087;
            v46 = 0;
            v47 = v44;
            v48 = 0x10000000;
            v49 = 11;
            v50 = (PSID)*((_QWORD *)this + 20);
            v51 = 983055;
            v52 = 0;
            v53 = g_pSidCreator;
            v54 = 0x10000000;
            v55 = 11;
            v56 = g_pSidSystem;
            v57 = 0x10000000;
            v58 = 11;
            v59 = g_pSidSystem;
            v60 = 983055;
            v61 = 0;
            v11 = CreateSecurityDescriptor((__int64)&v29, 0xAu);
            v6 = v11;
            v25 = v11;
            if ( v11 )
            {
              v7 = NtSetSecurityObject(Handle, 4u, v11);
              if ( v7 < 0 )
              {
                goto LABEL_26;
              }
              v12 = (ACL *)v6[4];
              for ( i = 0; ; ++i )
              {
                SystemInformation[1] = i;
                if ( RtlGetAce(v12, i, &Ace) < 0 )
                {
                  break;
                }
                v14 = *((_DWORD *)Ace + 1);
                *((_DWORD *)Ace + 1) = v14 & 0xFFFF0000;
                for ( j = v62; ; j += 2 )
                {
                  v26 = j;
                  if ( !*j )
                  {
                    break;
                  }
                  if ( *j == (unsigned __int16)(v14 & *j) )
                  {
                    *((_DWORD *)Ace + 1) |= j[1];
                  }
                }
              }
              *(_QWORD *)&Destination.Length = 19398656LL;
              Destination.Buffer = (PWCH)&v66;
              RtlAppendUnicodeToString(&Destination, L"\\Device\\NamedPipe");
              RtlAppendUnicodeToString(&Destination, Source);
              ObjectAttributes.Length = 48;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
              ObjectAttributes.ObjectName = &Destination;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              v7 = NtOpenFile(
                     &v20,
                     0x1E0000u,
                     &ObjectAttributes,
                     &IoStatusBlock,
                     FILE_SHARE_READ|FILE_SHARE_WRITE,
                     FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT);
              if ( v7 < 0 )
              {
                goto LABEL_26;
              }
              v7 = NtSetSecurityObject(v20, 4u, v6);
              if ( v7 < 0 )
              {
                goto LABEL_26;
              }
            }
            else
            {
              v5 = 14;
            }
          }
          else
          {
            v5 = 14;
          }
        }
        else
        {
          v5 = 14;
        }
      }
    }
  }
LABEL_30:
  if ( v4 )
  {
    DeleteSecurityDescriptor(v4);
  }
  if ( v6 )
  {
    DeleteSecurityDescriptor(v6);
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v20 )
  {
    NtClose(v20);
  }
  return v5;
}
