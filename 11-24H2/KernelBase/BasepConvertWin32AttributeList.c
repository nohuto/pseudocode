/*
 * XREFs of BasepConvertWin32AttributeList @ 0x1800CBFDC
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 *     CreateRemoteThreadEx @ 0x1800CB790 (CreateRemoteThreadEx.c)
 * Callees:
 *     BasepConvertMitigationPolicyFlags @ 0x1800FE268 (BasepConvertMitigationPolicyFlags.c)
 *     BasepValidateExtendedFlagsAttribute @ 0x18010AF58 (BasepValidateExtendedFlagsAttribute.c)
 *     BasepAddToOrUpdateAttributesList @ 0x180112F78 (BasepAddToOrUpdateAttributesList.c)
 *     BasepConvertBnoIsolationAttribute @ 0x18018B644 (BasepConvertBnoIsolationAttribute.c)
 *     BasepConvertMitigationAuditPolicyFlags @ 0x18018B6D8 (BasepConvertMitigationAuditPolicyFlags.c)
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline @ 0x18018B874 (Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline @ 0x18018B8B8 (Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline @ 0x18018B8FC (Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline @ 0x18018B940 (Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline @ 0x18018B984 (Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInline @ 0x18018B9C8 (Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInlin.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BasepConvertWin32AttributeList(
        unsigned int *a1,
        char a2,
        _DWORD *a3,
        __int64 a4,
        unsigned __int64 *a5,
        _BYTE *a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        __int64 a10,
        __int64 a11,
        _QWORD *a12,
        __int64 a13,
        _DWORD *a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        _DWORD *a18,
        _DWORD *a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        _OWORD *a23,
        _DWORD *a24,
        _DWORD *a25,
        _DWORD *a26,
        __int64 a27,
        unsigned int *a28)
{
  unsigned int *v28; // rsi
  __int64 v29; // r10
  _DWORD *v30; // r14
  int v31; // ebx
  unsigned int v32; // r11d
  unsigned int *v33; // r9
  unsigned int v34; // eax
  __int64 v35; // r8
  unsigned int v36; // ecx
  __int64 v37; // r12
  unsigned __int64 *v38; // rsi
  unsigned __int64 v39; // rdx
  __int64 v40; // r13
  unsigned __int64 v41; // rcx
  char v42; // r13
  __int64 v43; // rdx
  __int64 v44; // rcx
  _QWORD *v45; // rax
  unsigned __int64 v46; // rcx
  __int64 v47; // r14
  unsigned int v48; // r11d
  __int64 v49; // rcx
  unsigned __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rax
  unsigned __int64 v53; // rax
  __int64 v54; // r9
  unsigned __int16 v55; // r8
  unsigned __int64 v56; // rdx
  unsigned __int16 v57; // cx
  unsigned __int64 v58; // rax
  _QWORD *v59; // rcx
  unsigned __int64 v60; // rax
  _QWORD *v61; // rcx
  __int64 v62; // r13
  __int64 v63; // rcx
  _QWORD *v64; // rax
  unsigned int v65; // ecx
  unsigned int v66; // ecx
  unsigned int v67; // ecx
  unsigned int v68; // ecx
  NTSTATUS InformationProcess; // eax
  __int64 v70; // rcx
  __int64 v71; // rcx
  _QWORD *v72; // rax
  int *v73; // rax
  int v74; // ecx
  _DWORD *v75; // rax
  _QWORD *v76; // rdx
  __int64 v77; // rax
  __int64 v78; // r15
  int v79; // eax
  __int64 v80; // rax
  int *v81; // rax
  int v82; // ecx
  unsigned __int64 v83; // rdx
  __int64 v84; // rcx
  __int16 v85; // ax
  __int64 v86; // rcx
  __int16 v87; // ax
  __int64 v88; // rcx
  __int16 v89; // ax
  unsigned __int64 v90; // rax
  __int64 v91; // rdx
  _OWORD *v92; // rcx
  _DWORD *v93; // rcx
  _DWORD *v94; // rdx
  __int64 v95; // rax
  _DWORD *v96; // rcx
  unsigned __int64 v97; // rdx
  unsigned __int64 v98; // rdx
  __int64 v99; // r8
  _QWORD *v100; // rcx
  int v101; // eax
  int ReturnLength; // [rsp+20h] [rbp-E0h]
  unsigned __int8 ProcessInformation[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v105; // [rsp+34h] [rbp-CCh]
  unsigned int v106; // [rsp+38h] [rbp-C8h] BYREF
  char v107; // [rsp+3Ch] [rbp-C4h]
  __int64 v108; // [rsp+40h] [rbp-C0h]
  __int64 v109; // [rsp+48h] [rbp-B8h]
  int v110; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int *v111; // [rsp+58h] [rbp-A8h]
  unsigned int v112; // [rsp+60h] [rbp-A0h]
  __int64 v113; // [rsp+68h] [rbp-98h]
  _QWORD *v114; // [rsp+70h] [rbp-90h]
  __int64 v115; // [rsp+78h] [rbp-88h]
  _BYTE *v116; // [rsp+80h] [rbp-80h]
  __int64 v117; // [rsp+88h] [rbp-78h]
  __int64 v118; // [rsp+90h] [rbp-70h]
  __int64 v119; // [rsp+98h] [rbp-68h]
  unsigned __int64 *v120; // [rsp+A0h] [rbp-60h]
  _QWORD *v121; // [rsp+A8h] [rbp-58h]
  __int64 v122; // [rsp+B0h] [rbp-50h]
  _DWORD *v123; // [rsp+B8h] [rbp-48h]
  __int64 v124; // [rsp+C0h] [rbp-40h]
  _QWORD *v125; // [rsp+C8h] [rbp-38h]
  __int64 v126; // [rsp+D0h] [rbp-30h]
  __int64 v127; // [rsp+D8h] [rbp-28h]
  _DWORD *v128; // [rsp+E0h] [rbp-20h]
  __int64 v129; // [rsp+E8h] [rbp-18h]
  __int64 v130; // [rsp+F0h] [rbp-10h]
  _DWORD *v131; // [rsp+F8h] [rbp-8h]
  _DWORD *v132; // [rsp+100h] [rbp+0h]
  _OWORD *v133; // [rsp+108h] [rbp+8h]
  _DWORD *v134; // [rsp+110h] [rbp+10h]
  _DWORD *v135; // [rsp+118h] [rbp+18h]
  __int64 v136; // [rsp+120h] [rbp+20h]
  unsigned int *v137; // [rsp+128h] [rbp+28h]
  _DWORD *v138; // [rsp+130h] [rbp+30h]
  __int128 v139; // [rsp+138h] [rbp+38h] BYREF
  __int128 v140; // [rsp+148h] [rbp+48h]
  __int64 v141; // [rsp+158h] [rbp+58h]

  v28 = a28;
  v29 = a20;
  v30 = a3;
  v120 = a5;
  v31 = 0;
  v32 = *a28;
  v116 = a6;
  v115 = a7;
  v121 = a8;
  v114 = a9;
  v117 = a10;
  v118 = a11;
  v125 = a12;
  v124 = a13;
  v131 = a14;
  v122 = a15;
  v126 = a16;
  v127 = a17;
  v128 = a18;
  v123 = a19;
  v129 = a21;
  v130 = a22;
  v133 = a23;
  v134 = a25;
  v111 = a1;
  v119 = a4;
  v33 = a1;
  v141 = 0LL;
  v138 = a3;
  v34 = a1[2];
  v35 = a27;
  v132 = a24;
  v107 = a2;
  v136 = a20;
  v135 = a26;
  v108 = a27;
  v137 = a28;
  ProcessInformation[0] = 0;
  v139 = 0LL;
  v105 = v32;
  v140 = 0LL;
  v106 = v32;
  if ( v34 <= a1[1] && v34 <= 0x25 )
  {
    v110 = 0;
    v36 = 0;
    v112 = 0;
    v37 = 0LL;
    v109 = 0LL;
    if ( v34 )
    {
      while ( 1 )
      {
        v38 = (unsigned __int64 *)&v33[6 * v36 + 6];
        v39 = *v38;
        v40 = 1LL << *v38;
        v41 = *v33 | ((unsigned __int64)v33[3] << 32);
        v113 = v40;
        if ( (v41 & v40) == 0 || (v40 & v37) != 0 || v107 && (v39 & 0x10000) == 0 )
          return (unsigned int)-1073741811;
        v42 = 1;
        if ( v39 > 0x30003 )
          break;
        if ( v39 == 196611 )
        {
          if ( v107 && v38[1] == 16 )
          {
            v109 = 196620LL;
            goto LABEL_48;
          }
LABEL_14:
          v31 = -1073741811;
LABEL_48:
          if ( v31 < 0 )
            return (unsigned int)v31;
          v37 |= v113;
          if ( v42 )
          {
            v62 = v109;
            v63 = 32LL * v32++;
            *(_QWORD *)(v63 + v35 + 8) = v109;
            *(_QWORD *)(v63 + v35 + 16) = v38[1];
            *(_QWORD *)(v63 + v35 + 32) = 0LL;
            *(_QWORD *)(v63 + v35 + 24) = v38[2];
LABEL_51:
            v109 = v62;
LABEL_52:
            v105 = v32;
            v106 = v32;
          }
          v33 = v111;
          goto LABEL_54;
        }
        switch ( v39 )
        {
          case 0x20000uLL:
            if ( v38[1] != 8 )
              goto LABEL_14;
            v43 = 32LL * v32;
            *(_QWORD *)(v43 + v35 + 8) = 393216LL;
            *(_QWORD *)(v43 + v35 + 16) = 8LL;
            *(_QWORD *)(v43 + v35 + 32) = 0LL;
            v44 = *(_QWORD *)v38[2];
            v45 = (_QWORD *)v115;
            *(_QWORD *)(v43 + v35 + 24) = v44;
            *v45 = v44;
            goto LABEL_13;
          case 0x20002uLL:
            if ( !v38[1] || (v38[1] & 7) != 0 )
              goto LABEL_14;
            v109 = 131083LL;
            *v116 = 1;
            goto LABEL_48;
          case 0x20004uLL:
            if ( v38[1] != 2 )
              goto LABEL_14;
            v109 = 131085LL;
            goto LABEL_48;
          case 0x20007uLL:
            v46 = v38[1];
            if ( ((v46 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v46 == 12 )
              return (unsigned int)-1073741811;
            v47 = v117;
            v31 = BasepConvertMitigationPolicyFlags(v38, v117);
            if ( v31 < 0 )
              return (unsigned int)v31;
            v35 = v108;
            v48 = v105;
            v49 = 32LL * v105;
            *(_QWORD *)(v49 + v108 + 8) = 131088LL;
            *(_QWORD *)(v49 + v35 + 16) = 24LL;
            *(_QWORD *)(v49 + v35 + 32) = 0LL;
            *(_QWORD *)(v49 + v35 + 24) = v47;
            goto LABEL_24;
          case 0x20008uLL:
            v53 = v38[1];
            if ( !v53 || (v53 & 1) != 0 || v53 >= 0xFFFF )
              goto LABEL_14;
            v54 = v119;
            goto LABEL_33;
          case 0x20009uLL:
            if ( v38[1] != 24 )
              return (unsigned int)-1073741811;
            v58 = v38[2];
            if ( *(_DWORD *)(v58 + 20) )
              return (unsigned int)-1073741811;
            v42 = 0;
            *v120 = v58;
            goto LABEL_48;
          case 0x2000AuLL:
            if ( v38[1] != 8 )
              goto LABEL_14;
            v59 = v114;
            v42 = 0;
            *v114 = v38[2];
            *((_BYTE *)v59 + 8) = 0;
            goto LABEL_48;
          case 0x2000BuLL:
            if ( v38[1] != 4 )
              return (unsigned int)-1073741811;
            v65 = *(_DWORD *)v38[2];
            if ( v65 > 5 )
            {
              switch ( v65 )
              {
                case 6u:
                  ProcessInformation[0] = 33;
                  break;
                case 7u:
                  ProcessInformation[0] = 18;
                  break;
                case 8u:
                  ProcessInformation[0] = -127;
                  break;
                case 0xFFFFFFFF:
                  InformationProcess = NtQueryInformationProcess(
                                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                         ProcessProtectionInformation,
                                         ProcessInformation,
                                         1u,
                                         0LL);
                  v32 = v105;
                  v31 = InformationProcess;
                  v35 = v108;
                  v33 = v111;
                  break;
                default:
                  return (unsigned int)-1073741811;
              }
            }
            else if ( v65 == 5 )
            {
              ProcessInformation[0] = 98;
            }
            else if ( v65 )
            {
              v66 = v65 - 1;
              if ( v66 )
              {
                v67 = v66 - 1;
                if ( v67 )
                {
                  v68 = v67 - 1;
                  if ( v68 )
                  {
                    if ( v68 != 1 )
                      return (unsigned int)-1073741811;
                    ProcessInformation[0] = 65;
                  }
                  else
                  {
                    ProcessInformation[0] = 49;
                  }
                }
                else
                {
                  ProcessInformation[0] = 81;
                }
              }
              else
              {
                ProcessInformation[0] = 82;
              }
            }
            else
            {
              ProcessInformation[0] = 97;
            }
            if ( v31 < 0 )
              return (unsigned int)v31;
            v70 = v32++;
            v70 *= 32LL;
            v105 = v32;
            v37 |= v113;
            v106 = v32;
            *(_QWORD *)(v70 + v35 + 8) = 393233LL;
            *(_QWORD *)(v70 + v35 + 16) = 1LL;
            *(_QWORD *)(v70 + v35 + 32) = 0LL;
            *(_QWORD *)(v70 + v35 + 24) = ProcessInformation[0];
            break;
          case 0x2000CuLL:
            if ( v38[1] != 8 )
              goto LABEL_14;
            v71 = *(_QWORD *)v38[2];
            v72 = (_QWORD *)v122;
            goto LABEL_86;
          case 0x2000DuLL:
            if ( !v38[1] || (v38[1] & 7) != 0 )
              goto LABEL_14;
            v109 = 131091LL;
            if ( (unsigned int)Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInline()
              && v123 )
            {
              *v123 = 1;
            }
            goto LABEL_46;
          case 0x2000EuLL:
            if ( v38[1] != 4 )
              goto LABEL_14;
            v109 = 131092LL;
            goto LABEL_48;
          case 0x2000FuLL:
            if ( v38[1] != 4 )
              goto LABEL_14;
            v73 = (int *)v38[2];
            v109 = 131093LL;
            v74 = *v73;
            v75 = (_DWORD *)v124;
            goto LABEL_96;
          case 0x20010uLL:
            if ( v38[1] != 8 )
              goto LABEL_14;
            v76 = v125;
            *v125 = *(_QWORD *)v38[2];
            v77 = 32LL * v32;
            *(_QWORD *)(v77 + v35 + 8) = 131094LL;
            *(_QWORD *)(v77 + v35 + 16) = 8LL;
            goto LABEL_99;
          case 0x20011uLL:
            if ( v38[1] != 524 )
              goto LABEL_14;
            v109 = 131095LL;
            goto LABEL_48;
          case 0x20012uLL:
            if ( v38[1] != 4 )
              goto LABEL_14;
            v81 = (int *)v38[2];
            v109 = 131097LL;
            v74 = *v81;
            v75 = (_DWORD *)v127;
LABEL_96:
            *v75 = v74;
            goto LABEL_48;
          case 0x20013uLL:
            v78 = v126;
            v79 = BasepConvertBnoIsolationAttribute(v38, v126);
            v35 = v108;
            v31 = v79;
            if ( v79 >= 0 )
            {
              v62 = v109;
              v32 = v105 + 1;
              v80 = 32LL * v105;
              v37 |= v113;
              *(_QWORD *)(v80 + v108 + 8) = 131096LL;
              *(_QWORD *)(v80 + v35 + 16) = 40LL;
              *(_QWORD *)(v80 + v35 + 32) = 0LL;
              *(_QWORD *)(v80 + v35 + 24) = v78;
              goto LABEL_51;
            }
            v32 = v105;
            v31 = -1073741811;
            goto LABEL_48;
          case 0x20014uLL:
            v90 = v38[1];
            if ( !v90 || (v90 & 1) != 0 || v90 >= 0xFFFF )
              goto LABEL_14;
            v54 = v129;
LABEL_33:
            v55 = *((_WORD *)v38 + 4);
            v56 = v38[2];
            *(_OWORD *)v54 = 0LL;
            *(_WORD *)(v54 + 2) = v55;
            v42 = 0;
            *(_QWORD *)(v54 + 8) = v56;
            v57 = v55 - 2;
            if ( *(_WORD *)(v56 + 2 * ((unsigned __int64)v55 >> 1) - 2) )
              v57 = v55;
            *(_WORD *)v54 = v57;
            goto LABEL_47;
          case 0x20015uLL:
            if ( v38[1] != 8 )
              goto LABEL_14;
            v71 = *(_QWORD *)v38[2];
            v72 = (_QWORD *)v130;
LABEL_86:
            *v72 = v71;
            v42 = 0;
            goto LABEL_48;
          case 0x20016uLL:
            if ( v38[1] != 8 )
              goto LABEL_14;
            v60 = v38[2];
            v42 = 0;
            if ( !v60 )
              return (unsigned int)-1073741811;
            v61 = v114;
            *v114 = v60 + 8;
            *((_BYTE *)v61 + 8) = 1;
            goto LABEL_48;
          case 0x20017uLL:
            if ( v38[1] != 56 )
              goto LABEL_14;
            v83 = v38[2];
            v42 = 0;
            v84 = *(_QWORD *)(v83 + 8);
            v85 = *(_WORD *)v83;
            *(_OWORD *)v29 = 0LL;
            *(_WORD *)(v29 + 2) = v85;
            *(_QWORD *)(v29 + 8) = v84;
            if ( v84 )
              *(_WORD *)v29 = *(_WORD *)v83;
            v86 = *(_QWORD *)(v83 + 24);
            v87 = *(_WORD *)(v83 + 16);
            *(_OWORD *)(v29 + 16) = 0LL;
            *(_WORD *)(v29 + 18) = v87;
            *(_QWORD *)(v29 + 24) = v86;
            if ( v86 )
              *(_WORD *)(v29 + 16) = *(_WORD *)(v83 + 16);
            v88 = *(_QWORD *)(v83 + 40);
            v89 = *(_WORD *)(v83 + 32);
            *(_OWORD *)(v29 + 32) = 0LL;
            *(_WORD *)(v29 + 34) = v89;
            *(_QWORD *)(v29 + 40) = v88;
            if ( v88 )
              *(_WORD *)(v29 + 32) = *(_WORD *)(v83 + 32);
            *(_QWORD *)(v29 + 48) = *(_QWORD *)(v83 + 48);
            goto LABEL_48;
          case 0x20018uLL:
            v50 = v38[1];
            if ( ((v50 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v50 == 12 )
              return (unsigned int)-1073741811;
            v31 = BasepConvertMitigationAuditPolicyFlags(v38, v118);
            if ( v31 < 0 )
              return (unsigned int)v31;
            v35 = v108;
            v52 = 32LL * v48;
            *(_QWORD *)(v52 + v108 + 8) = 131099LL;
            *(_QWORD *)(v52 + v35 + 16) = 24LL;
            *(_QWORD *)(v52 + v35 + 32) = 0LL;
            *(_QWORD *)(v52 + v35 + 24) = v51;
LABEL_24:
            v32 = v48 + 1;
            v37 |= v113;
            goto LABEL_52;
          case 0x20019uLL:
            if ( v38[1] != 2 )
              goto LABEL_14;
            v91 = 32LL * v32;
            *(_QWORD *)(v91 + v35 + 8) = 393244LL;
            *(_QWORD *)(v91 + v35 + 16) = 2LL;
            *(_QWORD *)(v91 + v35 + 32) = 0LL;
            *(_QWORD *)(v91 + v35 + 24) = *(unsigned __int16 *)v38[2];
LABEL_13:
            v42 = 0;
            goto LABEL_146;
          case 0x2001AuLL:
            if ( v38[1] != 4 )
              goto LABEL_14;
            v76 = v131;
            *v131 = *(_DWORD *)v38[2];
            v77 = 32LL * v32;
            *(_QWORD *)(v77 + v35 + 8) = 131101LL;
            *(_QWORD *)(v77 + v35 + 16) = 4LL;
LABEL_99:
            ++v32;
            *(_QWORD *)(v77 + v35 + 32) = 0LL;
            v105 = v32;
            v42 = 0;
            v106 = v32;
            *(_QWORD *)(v77 + v35 + 24) = v76;
            goto LABEL_48;
          case 0x2001CuLL:
            if ( v107 || v38[1] != 4 || !*(_DWORD *)v38[2] || (*(_DWORD *)v38[2] & 1) != *(_DWORD *)v38[2] )
              return (unsigned int)-1073741811;
            v42 = 0;
            *v132 |= 0x20000u;
            goto LABEL_48;
          case 0x2001DuLL:
            v42 = 0;
            if ( !v38[1] || *(_BYTE *)v38[2] )
            {
              v92 = v133;
              *((_QWORD *)&v140 + 1) = v133;
              *(_QWORD *)&v139 = 0LL;
              *((_QWORD *)&v139 + 1) = 131090LL;
              *v133 = 0LL;
              *((_QWORD *)v92 + 2) = 0LL;
              *((_DWORD *)v92 + 2) = TrustletType_TrustedApp;
              *((_QWORD *)v92 + 2) = 1LL;
              *(_QWORD *)&v140 = 24LL;
              v141 = 0LL;
              BasepAddToOrUpdateAttributesList(&v139, 1LL, v35, &v106, ReturnLength);
              v32 = v106;
              v105 = v106;
            }
            goto LABEL_48;
          case 0x20020uLL:
            if ( !(unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline()
              || v107
              || v38[1] != 8 )
            {
              goto LABEL_45;
            }
            v109 = 655394LL;
            goto LABEL_46;
          case 0x20021uLL:
            v42 = 0;
            if ( !(unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
              return (unsigned int)-1073741811;
            if ( v38[1] < 0x30 )
              return (unsigned int)-1073741811;
            v93 = (_DWORD *)v38[2];
            if ( *v93 != v38[1] )
              return (unsigned int)-1073741811;
            v94 = v134;
            v35 = v108;
            v32 = v105;
            v95 = 32LL * v105;
            *v134 = 1;
            *((_QWORD *)v94 + 1) = v93;
            *(_QWORD *)(v95 + v35 + 8) = 131107LL;
            *(_QWORD *)(v95 + v35 + 16) = 32LL;
            goto LABEL_145;
          case 0x20022uLL:
            if ( !(unsigned int)Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline() )
              goto LABEL_45;
            if ( v38[1] != 4 )
              goto LABEL_45;
            v82 = *(_DWORD *)v38[2];
            if ( (unsigned int)(v82 - 1) > 1 )
              goto LABEL_45;
            v42 = 0;
            *v128 = v82;
            goto LABEL_46;
          case 0x20023uLL:
            if ( (unsigned int)Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline()
              && v38[1] == 8
              && (v64 = (_QWORD *)v38[2]) != 0LL
              && *v64 )
            {
              v42 = 0;
              *v121 = *v64;
            }
            else
            {
LABEL_45:
              v31 = -1073741811;
            }
LABEL_46:
            v32 = v105;
LABEL_47:
            v35 = v108;
            goto LABEL_48;
          case 0x20024uLL:
            v42 = 0;
            if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
              return (unsigned int)-1073741811;
            if ( v38[1] < 0x1C )
              return (unsigned int)-1073741811;
            v96 = (_DWORD *)v38[2];
            if ( *v96 != v38[1] )
              return (unsigned int)-1073741811;
            v94 = v135;
            v35 = v108;
            v32 = v105;
            v95 = 32LL * v105;
            *v135 = 1;
            *((_QWORD *)v94 + 1) = v96;
            *(_QWORD *)(v95 + v35 + 8) = 131108LL;
            *(_QWORD *)(v95 + v35 + 16) = 16LL;
LABEL_145:
            *(_QWORD *)(v95 + v35 + 32) = 0LL;
            *(_QWORD *)(v95 + v35 + 24) = v94;
LABEL_146:
            v105 = ++v32;
            v106 = v32;
            goto LABEL_48;
          default:
            return (unsigned int)-1073741811;
        }
LABEL_54:
        v36 = v112 + 1;
        v112 = v36;
        if ( v36 >= v33[2] )
        {
          v28 = v137;
          v30 = v138;
          goto LABEL_165;
        }
        v29 = v136;
      }
      v97 = v39 - 196613;
      if ( !v97 )
      {
        if ( !v107 || v38[1] != 4 )
          return (unsigned int)-1073741811;
        v109 = 196622LL;
        goto LABEL_48;
      }
      v98 = v97 - 22;
      if ( v98 )
      {
        if ( v98 != 196582 )
          return (unsigned int)-1073741811;
        v42 = 0;
        v31 = BasepValidateExtendedFlagsAttribute(v38, &v110);
        goto LABEL_48;
      }
      if ( v107 && v38[1] == 8 )
      {
        v109 = 196638LL;
        goto LABEL_48;
      }
      goto LABEL_14;
    }
LABEL_165:
    v99 = *v33;
    if ( ((unsigned __int8)v99 & (unsigned __int8)~(_BYTE)v37 & 2) != 0 )
    {
      v100 = (_QWORD *)*((_QWORD *)v33 + 2);
      if ( *v100 != 393217LL )
        return (unsigned int)-1073741811;
      v31 = BasepValidateExtendedFlagsAttribute(v100, &v110);
      if ( v31 < 0 )
        return (unsigned int)v31;
      v37 |= 2uLL;
    }
    if ( ((v99 | ((unsigned __int64)v33[3] << 32)) & ~v37) == 0 )
    {
      v101 = v110;
      *v28 = v32;
      *v30 = v101;
      return (unsigned int)v31;
    }
    return (unsigned int)-1073741811;
  }
  return 3221225485LL;
}
