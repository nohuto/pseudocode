/*
 * XREFs of BasepConvertWin32AttributeList @ 0x180070B0C
 * Callers:
 *     CreateRemoteThreadEx @ 0x1800441F0 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 * Callees:
 *     BasepConvertMitigationPolicyFlags @ 0x1800715A8 (BasepConvertMitigationPolicyFlags.c)
 *     BasepValidateExtendedFlagsAttribute @ 0x180072118 (BasepValidateExtendedFlagsAttribute.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     Feature_FsctlProcessMitigation__private_IsEnabledNoReporting @ 0x1800EABD8 (Feature_FsctlProcessMitigation__private_IsEnabledNoReporting.c)
 *     BasepAddToOrUpdateAttributesList @ 0x18017087C (BasepAddToOrUpdateAttributesList.c)
 *     BasepConvertBnoIsolationAttribute @ 0x180170914 (BasepConvertBnoIsolationAttribute.c)
 *     BasepConvertMitigationAuditPolicyFlags @ 0x1801709A8 (BasepConvertMitigationAuditPolicyFlags.c)
 */

__int64 __fastcall BasepConvertWin32AttributeList(
        int *a1,
        char a2,
        _DWORD *a3,
        __int64 a4,
        _QWORD *a5,
        _BYTE *a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9,
        __int64 a10,
        _QWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        __int64 a14,
        __int64 a15,
        _DWORD *a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        _OWORD *a20,
        _DWORD *a21,
        __int64 a22,
        unsigned int *a23)
{
  char v23; // r11
  unsigned int *v24; // r10
  _DWORD *v25; // rsi
  unsigned int v26; // r13d
  int *v27; // rdx
  unsigned int v28; // ecx
  int v29; // ebx
  unsigned int v30; // eax
  __int64 v31; // r9
  __int64 v32; // r8
  int v33; // r12d
  int *v34; // rsi
  unsigned __int64 v35; // rax
  int v36; // r10d
  char v37; // r15
  __int64 v38; // rdx
  __int64 v39; // rcx
  _QWORD *v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r15
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r15
  __int64 v47; // rax
  unsigned __int64 v48; // rax
  __int64 v49; // r9
  __int64 v50; // rdx
  __int16 v51; // cx
  __int64 v52; // rax
  _QWORD *v53; // rcx
  __int64 v54; // rax
  _QWORD *v55; // rcx
  unsigned int v56; // ecx
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  NTSTATUS InformationProcess; // eax
  __int64 v61; // rcx
  __int64 v62; // rcx
  _QWORD *v63; // rax
  _QWORD *v64; // rdx
  __int64 v65; // rax
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rax
  __int16 *v69; // rdx
  __int64 v70; // rcx
  __int16 v71; // ax
  __int64 v72; // rcx
  __int16 v73; // ax
  __int64 v74; // rcx
  __int16 v75; // ax
  __int64 v76; // rdx
  _OWORD *v77; // rcx
  unsigned __int64 v78; // rax
  unsigned __int64 v79; // rax
  __int64 v80; // rcx
  int v81; // r8d
  _QWORD *v82; // rcx
  int v83; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  unsigned __int8 ProcessInformation[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v87; // [rsp+38h] [rbp-C8h]
  unsigned int v88; // [rsp+40h] [rbp-C0h] BYREF
  char v89; // [rsp+44h] [rbp-BCh]
  int v90; // [rsp+48h] [rbp-B8h]
  __int64 v91; // [rsp+50h] [rbp-B0h]
  int v92; // [rsp+58h] [rbp-A8h] BYREF
  int *v93; // [rsp+60h] [rbp-A0h]
  unsigned int v94; // [rsp+68h] [rbp-98h]
  _QWORD *v95; // [rsp+70h] [rbp-90h]
  __int64 v96; // [rsp+78h] [rbp-88h]
  __int64 v97; // [rsp+80h] [rbp-80h]
  _BYTE *v98; // [rsp+88h] [rbp-78h]
  __int64 v99; // [rsp+90h] [rbp-70h]
  __int64 v100; // [rsp+98h] [rbp-68h]
  __int64 v101; // [rsp+A0h] [rbp-60h]
  _QWORD *v102; // [rsp+A8h] [rbp-58h]
  __int64 v103; // [rsp+B0h] [rbp-50h]
  _DWORD *v104; // [rsp+B8h] [rbp-48h]
  _QWORD *v105; // [rsp+C0h] [rbp-40h]
  _DWORD *v106; // [rsp+C8h] [rbp-38h]
  __int64 v107; // [rsp+D0h] [rbp-30h]
  __int64 v108; // [rsp+D8h] [rbp-28h]
  _DWORD *v109; // [rsp+E0h] [rbp-20h]
  _DWORD *v110; // [rsp+E8h] [rbp-18h]
  _OWORD *v111; // [rsp+F0h] [rbp-10h]
  __int64 v112; // [rsp+F8h] [rbp-8h]
  unsigned int *v113; // [rsp+100h] [rbp+0h]
  _DWORD *v114; // [rsp+108h] [rbp+8h]
  _QWORD v115[5]; // [rsp+110h] [rbp+10h] BYREF

  v23 = a2;
  v24 = a23;
  v25 = a3;
  v102 = a5;
  v26 = *a23;
  v98 = a6;
  v97 = a7;
  v95 = a8;
  v105 = a11;
  v104 = a12;
  v109 = a13;
  v103 = a14;
  v96 = a15;
  v106 = a16;
  v107 = a18;
  v93 = a1;
  v108 = a19;
  v89 = a2;
  v27 = a1;
  v110 = a21;
  v28 = 0;
  v111 = a20;
  v29 = 0;
  v30 = v27[2];
  v101 = a4;
  v31 = a17;
  v114 = a3;
  v32 = a22;
  v99 = a9;
  v100 = a10;
  v112 = a17;
  v91 = a22;
  v113 = a23;
  v88 = v26;
  if ( v30 <= v27[1] && v30 <= 0x1E )
  {
    v92 = 0;
    v33 = 0;
    v87 = 0LL;
    v94 = 0;
    if ( v30 )
    {
      while ( 1 )
      {
        v34 = &v27[6 * v28 + 6];
        v35 = *(_QWORD *)v34;
        v36 = 1 << *(_QWORD *)v34;
        v90 = v36;
        if ( (v36 & *v27) == 0 || (v36 & v33) != 0 || v23 && (v35 & 0x10000) == 0 )
          return (unsigned int)-1073741811;
        v37 = 1;
        if ( v35 > 0x30003 )
        {
          v78 = v35 - 196613;
          if ( !v78 )
          {
            if ( !v23 || *((_QWORD *)v34 + 1) != 4LL )
              return (unsigned int)-1073741811;
            v41 = 196622LL;
            goto LABEL_132;
          }
          v79 = v78 - 22;
          if ( v79 )
          {
            if ( v79 != 196582 )
              return (unsigned int)-1073741811;
            v37 = 0;
            v29 = BasepValidateExtendedFlagsAttribute(v34, &v92);
            goto LABEL_15;
          }
          if ( v23 && *((_QWORD *)v34 + 1) == 8LL )
          {
            v41 = 196638LL;
            goto LABEL_132;
          }
        }
        else
        {
          if ( v35 != 196611 )
          {
            switch ( v35 )
            {
              case 0x20000uLL:
                if ( *((_QWORD *)v34 + 1) != 8LL )
                  goto LABEL_14;
                v38 = 32LL * v26;
                *(_QWORD *)(v38 + v32 + 8) = 393216LL;
                *(_QWORD *)(v38 + v32 + 16) = 8LL;
                *(_QWORD *)(v38 + v32 + 32) = 0LL;
                v39 = **((_QWORD **)v34 + 2);
                v40 = (_QWORD *)v97;
                *(_QWORD *)(v38 + v32 + 24) = v39;
                *v40 = v39;
                goto LABEL_13;
              case 0x20002uLL:
                if ( !*((_QWORD *)v34 + 1) || (v34[2] & 7) != 0 )
                  goto LABEL_14;
                v41 = 131083LL;
                *v98 = 1;
                goto LABEL_132;
              case 0x20004uLL:
                if ( *((_QWORD *)v34 + 1) != 2LL )
                  goto LABEL_14;
                v41 = 131085LL;
                goto LABEL_132;
              case 0x20007uLL:
                v42 = *((_QWORD *)v34 + 1);
                if ( ((v42 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v42 == 12 )
                  return (unsigned int)-1073741811;
                v43 = v99;
                v29 = BasepConvertMitigationPolicyFlags(v34, v99);
                if ( v29 < 0 )
                  return (unsigned int)v29;
                v32 = v91;
                v44 = 32LL * v26;
                *(_QWORD *)(v44 + v91 + 8) = 131088LL;
                *(_QWORD *)(v44 + v32 + 16) = 24LL;
                *(_QWORD *)(v44 + v32 + 32) = 0LL;
                *(_QWORD *)(v44 + v32 + 24) = v43;
                goto LABEL_25;
              case 0x20008uLL:
                v48 = *((_QWORD *)v34 + 1);
                if ( !v48 || (v48 & 1) != 0 || v48 >= 0xFFFF )
                  goto LABEL_14;
                v49 = v101;
                goto LABEL_34;
              case 0x20009uLL:
                if ( *((_QWORD *)v34 + 1) != 24LL )
                  return (unsigned int)-1073741811;
                v52 = *((_QWORD *)v34 + 2);
                if ( *(_DWORD *)(v52 + 20) )
                  return (unsigned int)-1073741811;
                v37 = 0;
                *v102 = v52;
                goto LABEL_15;
              case 0x2000AuLL:
                if ( *((_QWORD *)v34 + 1) != 8LL )
                  goto LABEL_14;
                v53 = v95;
                v37 = 0;
                *v95 = *((_QWORD *)v34 + 2);
                *((_BYTE *)v53 + 8) = 0;
                goto LABEL_15;
              case 0x2000BuLL:
                if ( *((_QWORD *)v34 + 1) != 4LL )
                  return (unsigned int)-1073741811;
                v56 = **((_DWORD **)v34 + 2);
                if ( v56 > 5 )
                {
                  switch ( v56 )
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
                      v32 = v91;
                      v29 = InformationProcess;
                      v27 = v93;
                      v36 = v90;
                      break;
                    default:
                      return (unsigned int)-1073741811;
                  }
                }
                else if ( v56 == 5 )
                {
                  ProcessInformation[0] = 98;
                }
                else if ( v56 )
                {
                  v57 = v56 - 1;
                  if ( v57 )
                  {
                    v58 = v57 - 1;
                    if ( v58 )
                    {
                      v59 = v58 - 1;
                      if ( v59 )
                      {
                        if ( v59 != 1 )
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
                if ( v29 < 0 )
                  return (unsigned int)v29;
                v61 = v26++;
                v61 *= 32LL;
                v88 = v26;
                v33 |= v36;
                *(_QWORD *)(v61 + v32 + 8) = 393233LL;
                *(_QWORD *)(v61 + v32 + 16) = 1LL;
                *(_QWORD *)(v61 + v32 + 32) = 0LL;
                *(_QWORD *)(v61 + v32 + 24) = ProcessInformation[0];
                break;
              case 0x2000CuLL:
                if ( *((_QWORD *)v34 + 1) != 8LL )
                  goto LABEL_14;
                v62 = **((_QWORD **)v34 + 2);
                v63 = (_QWORD *)v103;
                goto LABEL_72;
              case 0x2000DuLL:
                if ( !*((_QWORD *)v34 + 1) || (v34[2] & 7) != 0 )
                  goto LABEL_14;
                v41 = 131091LL;
                goto LABEL_132;
              case 0x2000EuLL:
                if ( *((_QWORD *)v34 + 1) != 4LL )
                  goto LABEL_14;
                v41 = 131092LL;
                goto LABEL_132;
              case 0x2000FuLL:
                if ( *((_QWORD *)v34 + 1) != 4LL )
                  goto LABEL_14;
                v87 = 131093LL;
                if ( (unsigned int)Feature_FsctlProcessMitigation__private_IsEnabledNoReporting() )
                {
                  *v104 = **((_DWORD **)v34 + 2);
LABEL_37:
                  v41 = v87;
                }
                else
                {
                  v41 = 131093LL;
                }
                v32 = v91;
                goto LABEL_132;
              case 0x20010uLL:
                if ( *((_QWORD *)v34 + 1) != 8LL )
                  goto LABEL_14;
                v64 = v105;
                *v105 = **((_QWORD **)v34 + 2);
                v65 = 32LL * v26;
                *(_QWORD *)(v65 + v32 + 8) = 131094LL;
                *(_QWORD *)(v65 + v32 + 16) = 8LL;
                goto LABEL_83;
              case 0x20011uLL:
                if ( *((_QWORD *)v34 + 1) != 524LL )
                  goto LABEL_14;
                v41 = 131095LL;
                goto LABEL_132;
              case 0x20012uLL:
                if ( *((_QWORD *)v34 + 1) != 4LL )
                  goto LABEL_14;
                *v106 = **((_DWORD **)v34 + 2);
                v41 = 131097LL;
                goto LABEL_132;
              case 0x20013uLL:
                v66 = BasepConvertBnoIsolationAttribute(v34, v96);
                v32 = v91;
                v29 = v66;
                if ( v66 < 0 )
                  goto LABEL_14;
                v67 = v96;
                v68 = v26++;
                v68 *= 32LL;
                v33 |= v90;
                *(_QWORD *)(v68 + v91 + 8) = 131096LL;
                *(_QWORD *)(v68 + v32 + 16) = 40LL;
                *(_QWORD *)(v68 + v32 + 32) = 0LL;
                *(_QWORD *)(v68 + v32 + 24) = v67;
                goto LABEL_135;
              case 0x20014uLL:
                v48 = *((_QWORD *)v34 + 1);
                if ( !v48 || (v48 & 1) != 0 || v48 >= 0xFFFF )
                  goto LABEL_14;
                v49 = v107;
LABEL_34:
                v50 = *((_QWORD *)v34 + 2);
                v37 = 0;
                *(_OWORD *)v49 = 0LL;
                *(_WORD *)(v49 + 2) = v48;
                *(_QWORD *)(v49 + 8) = v50;
                v51 = v48 - 2;
                if ( *(_WORD *)(v50 + 2 * ((unsigned __int64)(unsigned __int16)v48 >> 1) - 2) )
                  v51 = v48;
                *(_WORD *)v49 = v51;
                goto LABEL_37;
              case 0x20015uLL:
                if ( *((_QWORD *)v34 + 1) != 8LL )
                  goto LABEL_14;
                v62 = **((_QWORD **)v34 + 2);
                v63 = (_QWORD *)v108;
LABEL_72:
                *v63 = v62;
                v37 = 0;
                goto LABEL_15;
              case 0x20016uLL:
                if ( *((_QWORD *)v34 + 1) != 8LL )
                  goto LABEL_14;
                v54 = *((_QWORD *)v34 + 2);
                v37 = 0;
                if ( !v54 )
                  return (unsigned int)-1073741811;
                v55 = v95;
                *v95 = v54 + 8;
                *((_BYTE *)v55 + 8) = 1;
                goto LABEL_15;
              case 0x20017uLL:
                if ( *((_QWORD *)v34 + 1) != 56LL )
                  goto LABEL_14;
                v69 = (__int16 *)*((_QWORD *)v34 + 2);
                v37 = 0;
                v70 = *((_QWORD *)v69 + 1);
                v71 = *v69;
                *(_OWORD *)v31 = 0LL;
                *(_WORD *)(v31 + 2) = v71;
                *(_QWORD *)(v31 + 8) = v70;
                if ( v70 )
                  *(_WORD *)v31 = *v69;
                v72 = *((_QWORD *)v69 + 3);
                v73 = v69[8];
                *(_OWORD *)(v31 + 16) = 0LL;
                *(_WORD *)(v31 + 18) = v73;
                *(_QWORD *)(v31 + 24) = v72;
                if ( v72 )
                  *(_WORD *)(v31 + 16) = v69[8];
                v74 = *((_QWORD *)v69 + 5);
                v75 = v69[16];
                *(_OWORD *)(v31 + 32) = 0LL;
                *(_WORD *)(v31 + 34) = v75;
                *(_QWORD *)(v31 + 40) = v74;
                if ( v74 )
                  *(_WORD *)(v31 + 32) = v69[16];
                *(_QWORD *)(v31 + 48) = *((_QWORD *)v69 + 6);
                goto LABEL_15;
              case 0x20018uLL:
                v45 = *((_QWORD *)v34 + 1);
                if ( ((v45 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v45 == 12 )
                  return (unsigned int)-1073741811;
                v46 = v100;
                v29 = BasepConvertMitigationAuditPolicyFlags(v34, v100);
                if ( v29 < 0 )
                  return (unsigned int)v29;
                v32 = v91;
                v47 = 32LL * v26;
                *(_QWORD *)(v47 + v91 + 8) = 131099LL;
                *(_QWORD *)(v47 + v32 + 16) = 24LL;
                *(_QWORD *)(v47 + v32 + 32) = 0LL;
                *(_QWORD *)(v47 + v32 + 24) = v46;
LABEL_25:
                ++v26;
                v33 |= v90;
                goto LABEL_135;
              case 0x20019uLL:
                if ( *((_QWORD *)v34 + 1) != 2LL )
                  goto LABEL_14;
                v76 = 32LL * v26;
                *(_QWORD *)(v76 + v32 + 8) = 393244LL;
                *(_QWORD *)(v76 + v32 + 16) = 2LL;
                *(_QWORD *)(v76 + v32 + 32) = 0LL;
                *(_QWORD *)(v76 + v32 + 24) = **((unsigned __int16 **)v34 + 2);
LABEL_13:
                ++v26;
                v37 = 0;
                v88 = v26;
                goto LABEL_15;
              case 0x2001AuLL:
                if ( *((_QWORD *)v34 + 1) != 4LL )
                  goto LABEL_14;
                v64 = v109;
                *v109 = **((_DWORD **)v34 + 2);
                v65 = 32LL * v26;
                *(_QWORD *)(v65 + v32 + 8) = 131101LL;
                *(_QWORD *)(v65 + v32 + 16) = 4LL;
LABEL_83:
                ++v26;
                *(_QWORD *)(v65 + v32 + 32) = 0LL;
                v88 = v26;
                *(_QWORD *)(v65 + v32 + 24) = v64;
                goto LABEL_116;
              case 0x2001CuLL:
                if ( v23
                  || *((_QWORD *)v34 + 1) != 4LL
                  || !**((_DWORD **)v34 + 2)
                  || (**((_DWORD **)v34 + 2) & 1) != **((_DWORD **)v34 + 2) )
                {
                  return (unsigned int)-1073741811;
                }
                v37 = 0;
                *v110 |= 0x20000u;
                goto LABEL_15;
              case 0x2001DuLL:
                if ( !*((_QWORD *)v34 + 1) || **((_BYTE **)v34 + 2) )
                {
                  v77 = v111;
                  v115[3] = v111;
                  v115[0] = 0LL;
                  v115[1] = 131090LL;
                  *v111 = 0LL;
                  *((_QWORD *)v77 + 2) = 0LL;
                  *((_DWORD *)v77 + 2) = TrustletType_TrustedApp;
                  *((_QWORD *)v77 + 2) = 1LL;
                  v115[2] = 24LL;
                  v115[4] = 0LL;
                  BasepAddToOrUpdateAttributesList(v115, 1LL, v32, &v88, ReturnLength);
                  v26 = v88;
                }
LABEL_116:
                v37 = 0;
                goto LABEL_15;
              default:
                return (unsigned int)-1073741811;
            }
            goto LABEL_137;
          }
          if ( v23 && *((_QWORD *)v34 + 1) == 16LL )
          {
            v41 = 196620LL;
            goto LABEL_132;
          }
        }
LABEL_14:
        v29 = -1073741811;
LABEL_15:
        v41 = v87;
LABEL_132:
        v87 = v41;
        if ( v29 < 0 )
          return (unsigned int)v29;
        v33 |= v90;
        if ( v37 )
        {
          v80 = 32LL * v26++;
          v87 = v41;
          *(_QWORD *)(v80 + v32 + 8) = v41;
          *(_QWORD *)(v80 + v32 + 16) = *((_QWORD *)v34 + 1);
          *(_QWORD *)(v80 + v32 + 32) = 0LL;
          *(_QWORD *)(v80 + v32 + 24) = *((_QWORD *)v34 + 2);
LABEL_135:
          v88 = v26;
        }
        v27 = v93;
LABEL_137:
        v28 = v94 + 1;
        v94 = v28;
        if ( v28 >= v27[2] )
        {
          v24 = v113;
          v25 = v114;
          break;
        }
        v31 = v112;
        v23 = v89;
      }
    }
    v81 = *v27;
    if ( ((unsigned __int8)*v27 & (unsigned __int8)~(_BYTE)v33 & 2) != 0 )
    {
      v82 = (_QWORD *)*((_QWORD *)v27 + 2);
      if ( *v82 != 393217LL )
        return (unsigned int)-1073741811;
      v29 = BasepValidateExtendedFlagsAttribute(v82, &v92);
      if ( v29 < 0 )
        return (unsigned int)v29;
      v33 |= 2u;
    }
    if ( (~v33 & v81) == 0 )
    {
      v83 = v92;
      *v24 = v26;
      *v25 = v83;
      return (unsigned int)v29;
    }
    return (unsigned int)-1073741811;
  }
  return 3221225485LL;
}
