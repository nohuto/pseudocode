/*
 * XREFs of LinkNodeCrackPrt
 * Callers:
 *     IrqArbAddAllocation
 *     IrqArbGetNextAllocationRange
 *     IrqArbpFindSuitableRangePci
 * Callees:
 *     __security_check_cookie
 *     ACPIWriteEventLogEntry
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIEvalPkgDataElement
 *     AMLIGetNamedChild
 *     AMLIGetNameSpaceObject
 *     FreeDataBuffs
 *     LinkNodeFindByNsObj
 *     LinkNodepAddAttachedDevice
 *     LinkNodepGetFilter
 *     memset
 *     PcisuppGetBusSlotNumber
 *     PcisuppGetParentPdo
 *     PcisuppGetProgConfigHeader
 *     PcisuppGetRoutingInfo
 *     PcisuppSetRoutingInfo
 *     RtlStringCchPrintfW
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_i
 *     WPP_RECORDER_SF_s
 */

__int64 __fastcall LinkNodeCrackPrt(_DEVICE_OBJECT *a1, _QWORD *a2, _DWORD *a3, char a4)
{
  volatile signed __int32 *v4; // r15
  _DRIVER_OBJECT *v8; // rax
  __int64 result; // rax
  int v10; // r12d
  int v11; // ebx
  KIRQL v12; // di
  __int64 v13; // r13
  _QWORD *Filter; // rax
  _QWORD *v15; // rsi
  _QWORD *v16; // rdi
  __int64 *v17; // rax
  char v18; // r12
  int ProgConfigHeader; // edi
  char v20; // r13
  unsigned int v21; // edx
  void *v22; // r8
  void *v23; // r8
  unsigned __int64 v24; // rdx
  char v25; // di
  void *v26; // r8
  __int64 *v27; // r12
  _QWORD *Pool2; // rsi
  void *v29; // r8
  KIRQL v30; // r13
  _QWORD *v31; // rax
  _QWORD *v32; // rdi
  _DWORD *v33; // rcx
  _QWORD *v34; // r12
  void *v35; // r8
  char v36[8]; // [rsp+28h] [rbp-D8h]
  char v38[4]; // [rsp+34h] [rbp-CCh] BYREF
  int v39; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v40; // [rsp+3Ch] [rbp-C4h]
  int v41; // [rsp+40h] [rbp-C0h]
  __int128 v42; // [rsp+48h] [rbp-B8h] BYREF
  STRING v43; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING String; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-78h] BYREF
  _OWORD v47[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-48h]
  _OWORD v49[2]; // [rsp+C0h] [rbp-40h] BYREF
  PCSZ v50; // [rsp+E0h] [rbp-20h]
  __int128 v51; // [rsp+E8h] [rbp-18h] BYREF
  char v52[16]; // [rsp+F8h] [rbp-8h]
  __int64 v53; // [rsp+108h] [rbp+8h]
  __int128 v54; // [rsp+110h] [rbp+10h] BYREF
  __int128 v55; // [rsp+120h] [rbp+20h]
  __int64 v56; // [rsp+130h] [rbp+30h]
  __int128 v57; // [rsp+138h] [rbp+38h] BYREF
  __int128 v58; // [rsp+148h] [rbp+48h]
  __int64 v59; // [rsp+158h] [rbp+58h]
  _OWORD v60[2]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v61; // [rsp+180h] [rbp+80h]
  _DWORD v62[16]; // [rsp+190h] [rbp+90h] BYREF
  __int16 *v63[3]; // [rsp+1D0h] [rbp+D0h] BYREF
  wchar_t *Buffer; // [rsp+1E8h] [rbp+E8h]
  WCHAR SourceString[8]; // [rsp+1F0h] [rbp+F0h] BYREF
  int v66; // [rsp+200h] [rbp+100h]
  WCHAR v67[8]; // [rsp+208h] [rbp+108h] BYREF
  int v68; // [rsp+218h] [rbp+118h]
  wchar_t pszDest[20]; // [rsp+220h] [rbp+120h] BYREF

  *(_QWORD *)&UnicodeString.Length = a3;
  *(_QWORD *)&DestinationString.Length = a2;
  v4 = 0LL;
  v53 = 0LL;
  LOBYTE(v41) = 0;
  v56 = 0LL;
  v50 = 0LL;
  *(_QWORD *)&String.Length = 0LL;
  *(_QWORD *)&v43.Length = 0LL;
  v39 = 0;
  v51 = 0LL;
  *(_OWORD *)v52 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  memset(v49, 0, sizeof(v49));
  memset(v62, 0, sizeof(v62));
  *a2 = 0LL;
  v59 = 0LL;
  v48 = 0LL;
  v61 = 0LL;
  v8 = (_DRIVER_OBJECT *)AcpiDriverObject;
  *a3 = 0;
  *(_DWORD *)v38 = 0;
  v57 = 0LL;
  v40 = 0;
  v58 = 0LL;
  memset(v47, 0, sizeof(v47));
  memset(v60, 0, sizeof(v60));
  v42 = 0LL;
  if ( a1->DriverObject == v8 && (*((_DWORD *)a1->DeviceExtension + 2) & 0x2000000) != 0 )
  {
    return 3221226021LL;
  }
  if ( PcisuppGetRoutingInfo(a1, &v42) >= 0 )
  {
    *a2 = v42;
    *a3 = DWORD2(v42);
    return 0LL;
  }
  if ( (int)PcisuppGetProgConfigHeader((__int64)a1, (__int64)v62) < 0 )
  {
    return 3221226021LL;
  }
  LOBYTE(v10) = BYTE1(v62[15]);
  result = PcisuppGetParentPdo((__int64)a1, &v43);
  if ( (int)result >= 0 )
  {
    result = PcisuppGetBusSlotNumber((__int64)a1, 0LL, (int *)v38, 0LL, 0LL);
    if ( (int)result >= 0 )
    {
      v11 = *(_DWORD *)v38;
      while ( 1 )
      {
        v12 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
        v13 = *(_QWORD *)&v43.Length;
        Filter = (_QWORD *)LinkNodepGetFilter(*(_QWORD *)(RootDeviceExtension + 768), *(__int64 *)&v43.Length);
        v15 = Filter;
        if ( Filter )
        {
          ObfReferenceObject(Filter);
        }
        KeReleaseSpinLock(&AcpiDeviceTreeLock, v12);
        if ( v15 )
        {
          v16 = *(_QWORD **)(v15[8] + 760LL);
          ObfDereferenceObject(v15);
          v17 = AMLIGetNamedChild(v16, 1414680671);
          v4 = (volatile signed __int32 *)v17;
          if ( v17 )
          {
            break;
          }
        }
        result = PcisuppGetProgConfigHeader(v13, (__int64)v62);
        if ( (int)result < 0 )
        {
          return result;
        }
        if ( BYTE2(v62[2]) == 4 )
        {
          v10 = ((v11 & 0x1F) + (unsigned __int8)v10 - 1) % 4 + 1;
        }
        else
        {
          if ( BYTE2(v62[2]) != 7 )
          {
            return 3221225473LL;
          }
          LOBYTE(v10) = BYTE1(v62[15]);
        }
        result = PcisuppGetBusSlotNumber(v13, 0LL, &v39, 0LL, (__int64)v4);
        if ( (int)result >= 0 )
        {
          v11 = v39;
          result = PcisuppGetParentPdo(v13, &v43);
          if ( (int)result >= 0 )
          {
            continue;
          }
        }
        return result;
      }
      v18 = v10 - 1;
      if ( (int)AMLIEvalNameSpaceObject(v17, (__int64)v60, 0, 0LL) < 0 )
      {
        ProgConfigHeader = -1073741275;
LABEL_64:
        AMLIDereferenceHandleEx(v4);
        if ( a4 )
        {
          Buffer = 0LL;
          v68 = 0;
          v66 = 0;
          v43 = 0LL;
          *(_OWORD *)v67 = 0LL;
          String = 0LL;
          *(_OWORD *)SourceString = 0LL;
          DestinationString = 0LL;
          UnicodeString = 0LL;
          RtlStringCchPrintfW(pszDest, 0x14uLL, L"IRQARB");
          RtlInitUnicodeString(&DestinationString, SourceString);
          RtlInitUnicodeString(&String, v67);
          if ( RtlIntegerToUnicodeString(v11 & 0x1F, 0, &DestinationString) >= 0
            && RtlIntegerToUnicodeString((unsigned __int8)v11 >> 5, 0, &String) >= 0 )
          {
            v63[0] = (__int16 *)pszDest;
            v63[1] = (__int16 *)SourceString;
            v63[2] = (__int16 *)v67;
            if ( ProgConfigHeader == -1073741811 )
            {
              ACPIWriteEventLogEntry(-1073414135, v63, 3u);
            }
            else if ( ProgConfigHeader == -1073741772 )
            {
              RtlInitAnsiString(&v43, v50);
              RtlAnsiStringToUnicodeString(&UnicodeString, &v43, 1u);
              Buffer = UnicodeString.Buffer;
              ACPIWriteEventLogEntry(-1073414136, v63, 4u);
              RtlFreeUnicodeString(&UnicodeString);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_s(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0x14u,
                  0xBu,
                  (LPGUID)&WPP_924a918d9bb63f0ecf58b5e5a2c616f6_Traceguids,
                  v50);
              }
            }
            else
            {
              ACPIWriteEventLogEntry(-1073414138, v63, 3u);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v36 = v11;
                WPP_RECORDER_SF_d(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0x14u,
                  0xCu,
                  (LPGUID)&WPP_924a918d9bb63f0ecf58b5e5a2c616f6_Traceguids,
                  *(_QWORD *)v36);
              }
            }
          }
        }
        return (unsigned int)ProgConfigHeader;
      }
      v20 = v41;
      do
      {
        v21 = v40++;
        if ( (int)AMLIEvalPkgDataElement((__int64)v60, v21, (__int64)v47) < 0 )
        {
          break;
        }
        if ( (int)AMLIEvalPkgDataElement((__int64)v47, 0, (__int64)&v51) >= 0 )
        {
          v24 = *(_QWORD *)v52;
          if ( (v11 & 0x1F) == *(unsigned __int16 *)&v52[2] )
          {
            if ( *(_WORD *)v52 != 0xFFFF )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_i(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0x14u,
                  0xAu,
                  (LPGUID)&WPP_924a918d9bb63f0ecf58b5e5a2c616f6_Traceguids,
                  *(_QWORD *)v52);
                v24 = *(_QWORD *)v52;
              }
              dword_1C006F938 = 0;
              ::pszDest[0] = 0;
              v11 = v11 & 0xFFFFFF00 | (32 * (v24 & 7)) | (v24 >> 16) & 0x1F;
              ProgConfigHeader = -1073741811;
              FreeDataBuffs((__int64)&v51, 1LL, v23);
              dword_1C006F938 = 0;
              ::pszDest[0] = 0;
              FreeDataBuffs((__int64)v47, 1LL, v26);
              goto LABEL_64;
            }
            if ( (int)AMLIEvalPkgDataElement((__int64)v47, 1u, (__int64)&v57) >= 0 )
            {
              if ( (_BYTE)v58 == v18 )
              {
                v25 = v20;
                if ( (int)AMLIEvalPkgDataElement((__int64)v47, 2u, (__int64)v49) >= 0 )
                {
                  v25 = 1;
                }
                v20 = v25;
                if ( (int)AMLIEvalPkgDataElement((__int64)v47, 3u, (__int64)&v54) >= 0 )
                {
                  v20 = 1;
                }
              }
              dword_1C006F938 = 0;
              ::pszDest[0] = 0;
              FreeDataBuffs((__int64)&v57, 1LL, v23);
            }
          }
          dword_1C006F938 = 0;
          ::pszDest[0] = 0;
          FreeDataBuffs((__int64)&v51, 1LL, v23);
        }
        dword_1C006F938 = 0;
        ::pszDest[0] = 0;
        FreeDataBuffs((__int64)v47, 1LL, v23);
      }
      while ( !v20 );
      dword_1C006F938 = 0;
      ::pszDest[0] = 0;
      FreeDataBuffs((__int64)v60, 1LL, v22);
      ProgConfigHeader = -1073741275;
      if ( !v20 )
      {
        goto LABEL_64;
      }
      if ( WORD1(v49[0]) == 2 && v50 )
      {
        if ( (int)AMLIGetNameSpaceObject(v50, (__int64 *)v4, &String, 0) < 0 )
        {
          ProgConfigHeader = -1073741772;
          goto LABEL_64;
        }
        v27 = *(__int64 **)&DestinationString.Length;
        ProgConfigHeader = LinkNodeFindByNsObj(*(__int64 *)&String.Length, *(__int64 **)&DestinationString.Length);
        if ( ProgConfigHeader >= 0 )
        {
          *(_QWORD *)&v42 = *v27;
          DWORD2(v42) = 0;
          BYTE12(v42) = 0;
          PcisuppSetRoutingInfo(a1, (__int64)&v42);
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'IpcA');
          if ( Pool2 )
          {
            v30 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
            v31 = (_QWORD *)LinkNodepGetFilter(*(_QWORD *)(RootDeviceExtension + 768), (__int64)a1);
            v32 = v31;
            if ( v31 )
            {
              ObfReferenceObject(v31);
            }
            KeReleaseSpinLock(&AcpiDeviceTreeLock, v30);
            if ( v32 )
            {
              Pool2[2] = *(_QWORD *)(v32[8] + 760LL);
              ObfDereferenceObject(v32);
            }
            else
            {
              Pool2[2] = 0LL;
            }
            Pool2[3] = v4;
            Pool2[6] = a1;
            v4 = 0LL;
            *((_DWORD *)Pool2 + 8) = v11;
            ProgConfigHeader = PcisuppGetProgConfigHeader((__int64)a1, (__int64)v62);
            if ( ProgConfigHeader >= 0 )
            {
              *((_DWORD *)Pool2 + 9) = v62[0];
              *((_DWORD *)Pool2 + 10) = v62[11];
            }
            LinkNodepAddAttachedDevice(*v27, (__int64 **)Pool2);
          }
          if ( !v4 )
          {
            goto LABEL_62;
          }
        }
      }
      else if ( WORD1(v54) == 1 )
      {
        v33 = *(_DWORD **)&UnicodeString.Length;
        ProgConfigHeader = 0;
        v34 = *(_QWORD **)&DestinationString.Length;
        BYTE12(v42) = 2;
        **(_DWORD **)&UnicodeString.Length = v55;
        *(_QWORD *)&v42 = 0LL;
        *v34 = 0LL;
        DWORD2(v42) = *v33;
        PcisuppSetRoutingInfo(a1, (__int64)&v42);
      }
      else
      {
        ProgConfigHeader = -1073741701;
      }
      AMLIDereferenceHandleEx(v4);
LABEL_62:
      dword_1C006F938 = 0;
      ::pszDest[0] = 0;
      FreeDataBuffs((__int64)v49, 1LL, v29);
      dword_1C006F938 = 0;
      ::pszDest[0] = 0;
      FreeDataBuffs((__int64)&v54, 1LL, v35);
      return (unsigned int)ProgConfigHeader;
    }
  }
  return result;
}
