/*
 * XREFs of BasepConvertWin32AttributeList @ 0x180077740
 * Callers:
 *     CreateRemoteThreadEx @ 0x180053980 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 * Callees:
 *     BasepValidateExtendedFlagsAttribute @ 0x1800780C8 (BasepValidateExtendedFlagsAttribute.c)
 *     BasepConvertMitigationPolicyFlags @ 0x1800780EC (BasepConvertMitigationPolicyFlags.c)
 *     Feature_Servicing_FsctlProcessMitigation__private_IsEnabled @ 0x1800C2D34 (Feature_Servicing_FsctlProcessMitigation__private_IsEnabled.c)
 *     BasepConvertBnoIsolationAttribute @ 0x180144544 (BasepConvertBnoIsolationAttribute.c)
 *     BasepConvertMitigationAuditPolicyFlags @ 0x1801445D8 (BasepConvertMitigationAuditPolicyFlags.c)
 */

__int64 BasepConvertWin32AttributeList(
        unsigned int *a1,
        char a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _BYTE *a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _QWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _QWORD *a14,
        __int64 a15,
        _DWORD *a16,
        __int64 a17,
        __int64 a18,
        _QWORD *a19,
        _DWORD *a20,
        __int64 a21,
        unsigned int *a22,
        ...)
{
  unsigned int *v22; // r10
  unsigned int v23; // eax
  _DWORD *v24; // rsi
  unsigned int *v25; // rdx
  int v26; // ebx
  unsigned int v27; // r11d
  unsigned int v28; // ecx
  int v29; // r15d
  __int64 v30; // r9
  unsigned int *v31; // rsi
  unsigned __int64 v32; // rax
  int v33; // r10d
  char v34; // r13
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rcx
  unsigned int v38; // r11d
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rax
  unsigned __int64 v43; // rax
  __int64 v44; // r14
  __int64 v45; // rdx
  __int16 v46; // cx
  __int64 v47; // rax
  __int64 v48; // rax
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned int v52; // ecx
  unsigned __int8 v53; // al
  NTSTATUS InformationProcess; // eax
  __int64 v55; // rdx
  __int64 v56; // rcx
  _QWORD *v57; // rax
  int IsEnabled; // eax
  _DWORD *v59; // rdx
  __int64 v60; // rax
  int v61; // eax
  __int64 v62; // rax
  __int16 *v63; // rdx
  __int64 v64; // rcx
  __int16 v65; // ax
  __int64 v66; // rcx
  __int16 v67; // ax
  __int64 v68; // rcx
  __int16 v69; // ax
  __int64 v70; // rdx
  unsigned __int64 v71; // rax
  unsigned __int64 v72; // rax
  __int64 v73; // rcx
  __int64 v74; // r8
  _QWORD *v75; // rcx
  int v76; // eax
  unsigned int v78; // [rsp+30h] [rbp-28h]
  int v79; // [rsp+34h] [rbp-24h]
  int v80; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v81; // [rsp+3Ch] [rbp-1Ch]
  __int64 v82; // [rsp+40h] [rbp-18h]
  _DWORD *v85; // [rsp+B0h] [rbp+58h]
  __int64 ProcessInformation; // [rsp+150h] [rbp+F8h] BYREF
  va_list ProcessInformationa; // [rsp+150h] [rbp+F8h]
  va_list va1; // [rsp+158h] [rbp+100h] BYREF

  va_start(va1, a22);
  va_start(ProcessInformationa, a22);
  ProcessInformation = va_arg(va1, _QWORD);
  v85 = (_DWORD *)a3;
  v22 = a22;
  v23 = a1[2];
  v24 = (_DWORD *)a3;
  LOBYTE(a3) = a2;
  v25 = a1;
  v26 = 0;
  v27 = *a22;
  v78 = *a22;
  if ( v23 > a1[1] || v23 > 0x1D )
    return 3221225485LL;
  v80 = 0;
  v28 = 0;
  v81 = 0;
  v29 = 0;
  v82 = 0LL;
  v30 = 0LL;
  if ( !v23 )
    goto LABEL_137;
  while ( 1 )
  {
    v31 = &v25[6 * v28 + 6];
    v32 = *(_QWORD *)v31;
    v33 = 1 << *(_QWORD *)v31;
    v79 = v33;
    if ( (v33 & *v25) == 0 || (v33 & v29) != 0 || (_BYTE)a3 && (v32 & 0x10000) == 0 )
      return (unsigned int)-1073741811;
    v34 = 1;
    if ( v32 <= 0x30003 )
    {
      if ( v32 != 196611 )
      {
        switch ( v32 )
        {
          case 0x20000uLL:
            a3 = a21;
            if ( *((_QWORD *)v31 + 1) != 8LL )
              goto LABEL_14;
            v35 = 32LL * v27;
            v34 = 0;
            *(_QWORD *)(v35 + a21 + 8) = 393216LL;
            *(_QWORD *)(v35 + a21 + 16) = 8LL;
            *(_QWORD *)(v35 + a21 + 32) = 0LL;
            v36 = **((_QWORD **)v31 + 2);
            *(_QWORD *)(v35 + a21 + 24) = v36;
            *a7 = v36;
            goto LABEL_13;
          case 0x20002uLL:
            if ( !*((_QWORD *)v31 + 1) || (v31[2] & 7) != 0 )
              goto LABEL_18;
            v30 = 131083LL;
            *a6 = 1;
            goto LABEL_128;
          case 0x20004uLL:
            a3 = a21;
            if ( *((_QWORD *)v31 + 1) != 2LL )
              goto LABEL_14;
            v30 = 131085LL;
            goto LABEL_129;
          case 0x20007uLL:
            v37 = *((_QWORD *)v31 + 1);
            if ( ((v37 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v37 == 12 )
              return (unsigned int)-1073741811;
            v26 = BasepConvertMitigationPolicyFlags(v31, a9, a3, v30);
            if ( v26 < 0 )
              return (unsigned int)v26;
            a3 = a21;
            v38 = v78;
            v39 = 32LL * v78;
            *(_QWORD *)(v39 + a21 + 8) = 131088LL;
            *(_QWORD *)(v39 + a21 + 16) = 24LL;
            *(_QWORD *)(v39 + a21 + 32) = 0LL;
            *(_QWORD *)(v39 + a21 + 24) = a9;
            goto LABEL_29;
          case 0x20008uLL:
            v43 = *((_QWORD *)v31 + 1);
            if ( !v43 || (v43 & 1) != 0 || v43 >= 0xFFFF )
              goto LABEL_18;
            v44 = a4;
            goto LABEL_34;
          case 0x20009uLL:
            if ( *((_QWORD *)v31 + 1) != 24LL )
              return (unsigned int)-1073741811;
            v47 = *((_QWORD *)v31 + 2);
            if ( *(_DWORD *)(v47 + 20) )
              return (unsigned int)-1073741811;
            v34 = 0;
            *a5 = v47;
            goto LABEL_128;
          case 0x2000AuLL:
            a3 = a21;
            if ( *((_QWORD *)v31 + 1) != 8LL )
              goto LABEL_14;
            v34 = 0;
            *(_QWORD *)a8 = *((_QWORD *)v31 + 2);
            *(_BYTE *)(a8 + 8) = 0;
            goto LABEL_129;
          case 0x2000BuLL:
            if ( *((_QWORD *)v31 + 1) != 4LL )
              return (unsigned int)-1073741811;
            v49 = **((_DWORD **)v31 + 2);
            if ( v49 <= 5 )
            {
              if ( v49 == 5 )
              {
                v53 = 98;
              }
              else if ( v49 )
              {
                v50 = v49 - 1;
                if ( v50 )
                {
                  v51 = v50 - 1;
                  if ( v51 )
                  {
                    v52 = v51 - 1;
                    if ( v52 )
                    {
                      if ( v52 != 1 )
                        return (unsigned int)-1073741811;
                      v53 = 65;
                    }
                    else
                    {
                      v53 = 49;
                    }
                  }
                  else
                  {
                    v53 = 81;
                  }
                }
                else
                {
                  v53 = 82;
                }
              }
              else
              {
                v53 = 97;
              }
              goto LABEL_67;
            }
            switch ( v49 )
            {
              case 6u:
                v53 = 33;
                goto LABEL_67;
              case 7u:
                v53 = 18;
                goto LABEL_67;
              case 8u:
                v53 = -127;
LABEL_67:
                LOBYTE(ProcessInformation) = v53;
                goto LABEL_68;
            }
            if ( v49 != -1 )
              return (unsigned int)-1073741811;
            InformationProcess = NtQueryInformationProcess(
                                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                   ProcessProtectionInformation,
                                   ProcessInformationa,
                                   1u,
                                   0LL);
            v27 = v78;
            v26 = InformationProcess;
            v53 = ProcessInformation;
            v30 = v82;
            v33 = v79;
LABEL_68:
            if ( v26 < 0 )
              return (unsigned int)v26;
            a3 = a21;
            v55 = 32LL * v27++;
            v29 |= v33;
            *(_QWORD *)(v55 + a21 + 8) = 393233LL;
            *(_QWORD *)(v55 + a21 + 16) = 1LL;
            *(_QWORD *)(v55 + a21 + 32) = 0LL;
            *(_QWORD *)(v55 + a21 + 24) = v53;
            break;
          case 0x2000CuLL:
            a3 = a21;
            if ( *((_QWORD *)v31 + 1) != 8LL )
              goto LABEL_14;
            v56 = **((_QWORD **)v31 + 2);
            v57 = a14;
            goto LABEL_72;
          case 0x2000DuLL:
            if ( !*((_QWORD *)v31 + 1) || (v31[2] & 7) != 0 )
              goto LABEL_18;
            v30 = 131091LL;
            goto LABEL_128;
          case 0x2000EuLL:
            a3 = a21;
            if ( *((_QWORD *)v31 + 1) != 4LL )
              goto LABEL_14;
            v30 = 131092LL;
            goto LABEL_129;
          case 0x2000FuLL:
            if ( *((_QWORD *)v31 + 1) != 4LL )
              goto LABEL_18;
            v82 = 131093LL;
            IsEnabled = Feature_Servicing_FsctlProcessMitigation__private_IsEnabled(&_ImageBase, 0LL, a3, v30);
            v27 = v78;
            v33 = v79;
            if ( IsEnabled )
            {
              v30 = v82;
              *a12 = **((_DWORD **)v31 + 2);
            }
            else
            {
              v30 = 131093LL;
            }
            goto LABEL_128;
          case 0x20010uLL:
            a3 = a21;
            if ( *((_QWORD *)v31 + 1) != 8LL )
              goto LABEL_14;
            v59 = a11;
            *a11 = **((_QWORD **)v31 + 2);
            v60 = 32LL * v27;
            *(_QWORD *)(v60 + a21 + 8) = 131094LL;
            *(_QWORD *)(v60 + a21 + 16) = 8LL;
            goto LABEL_83;
          case 0x20011uLL:
            a3 = a21;
            if ( *((_QWORD *)v31 + 1) != 524LL )
              goto LABEL_14;
            v30 = 131095LL;
            goto LABEL_129;
          case 0x20012uLL:
            a3 = a21;
            if ( *((_QWORD *)v31 + 1) != 4LL )
              goto LABEL_14;
            v30 = 131097LL;
            *a16 = **((_DWORD **)v31 + 2);
            goto LABEL_129;
          case 0x20013uLL:
            v61 = BasepConvertBnoIsolationAttribute(v31, a15, a3, v30);
            v30 = v82;
            v26 = v61;
            if ( v61 >= 0 )
            {
              v62 = 32LL * v78;
              v29 |= v79;
              v27 = v78 + 1;
              *(_QWORD *)(v62 + a21 + 8) = 131096LL;
              *(_QWORD *)(v62 + a21 + 16) = 40LL;
              *(_QWORD *)(v62 + a21 + 32) = 0LL;
              *(_QWORD *)(v62 + a21 + 24) = a15;
              goto LABEL_132;
            }
            v27 = v78;
            v26 = -1073741811;
            v33 = v79;
            goto LABEL_128;
          case 0x20014uLL:
            v43 = *((_QWORD *)v31 + 1);
            if ( !v43 || (v43 & 1) != 0 || v43 >= 0xFFFF )
              goto LABEL_18;
            v44 = a18;
LABEL_34:
            v34 = 0;
            v45 = *((_QWORD *)v31 + 2);
            *(_OWORD *)v44 = 0LL;
            *(_WORD *)(v44 + 2) = v43;
            v46 = v43 - 2;
            *(_QWORD *)(v44 + 8) = v45;
            if ( *(_WORD *)(v45 + 2 * ((unsigned __int64)(unsigned __int16)v43 >> 1) - 2) )
              v46 = v43;
            *(_WORD *)v44 = v46;
            goto LABEL_128;
          case 0x20015uLL:
            a3 = a21;
            if ( *((_QWORD *)v31 + 1) != 8LL )
              goto LABEL_14;
            v56 = **((_QWORD **)v31 + 2);
            v57 = a19;
LABEL_72:
            v34 = 0;
            *v57 = v56;
            goto LABEL_129;
          case 0x20016uLL:
            if ( *((_QWORD *)v31 + 1) != 8LL )
              goto LABEL_18;
            v48 = *((_QWORD *)v31 + 2);
            v34 = 0;
            if ( !v48 )
              return (unsigned int)-1073741811;
            *(_QWORD *)a8 = v48 + 8;
            *(_BYTE *)(a8 + 8) = 1;
            goto LABEL_128;
          case 0x20017uLL:
            if ( *((_QWORD *)v31 + 1) != 56LL )
              goto LABEL_18;
            v34 = 0;
            v63 = (__int16 *)*((_QWORD *)v31 + 2);
            v64 = *((_QWORD *)v63 + 1);
            v65 = *v63;
            *(_OWORD *)a17 = 0LL;
            *(_WORD *)(a17 + 2) = v65;
            *(_QWORD *)(a17 + 8) = v64;
            if ( v64 )
              *(_WORD *)a17 = *v63;
            v66 = *((_QWORD *)v63 + 3);
            v67 = v63[8];
            *(_OWORD *)(a17 + 16) = 0LL;
            *(_WORD *)(a17 + 18) = v67;
            *(_QWORD *)(a17 + 24) = v66;
            if ( v66 )
              *(_WORD *)(a17 + 16) = v63[8];
            v68 = *((_QWORD *)v63 + 5);
            v69 = v63[16];
            *(_OWORD *)(a17 + 32) = 0LL;
            *(_WORD *)(a17 + 34) = v69;
            *(_QWORD *)(a17 + 40) = v68;
            if ( v68 )
              *(_WORD *)(a17 + 32) = v63[16];
            *(_QWORD *)(a17 + 48) = *((_QWORD *)v63 + 6);
            goto LABEL_128;
          case 0x20018uLL:
            v40 = *((_QWORD *)v31 + 1);
            if ( ((v40 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v40 == 12 )
              return (unsigned int)-1073741811;
            v26 = BasepConvertMitigationAuditPolicyFlags(v31, a10, a3, v30);
            if ( v26 < 0 )
              return (unsigned int)v26;
            a3 = a21;
            v42 = 32LL * v38;
            *(_QWORD *)(v42 + a21 + 8) = 131099LL;
            *(_QWORD *)(v42 + a21 + 16) = 24LL;
            *(_QWORD *)(v42 + a21 + 32) = 0LL;
            *(_QWORD *)(v42 + a21 + 24) = v41;
LABEL_29:
            v27 = v38 + 1;
            v30 = v82;
            v29 |= v79;
            goto LABEL_133;
          case 0x20019uLL:
            a3 = a21;
            if ( *((_QWORD *)v31 + 1) != 2LL )
              goto LABEL_14;
            v70 = 32LL * v27;
            v34 = 0;
            *(_QWORD *)(v70 + a21 + 8) = 393244LL;
            *(_QWORD *)(v70 + a21 + 16) = 2LL;
            *(_QWORD *)(v70 + a21 + 32) = 0LL;
            *(_QWORD *)(v70 + a21 + 24) = **((unsigned __int16 **)v31 + 2);
            goto LABEL_13;
          case 0x2001AuLL:
            a3 = a21;
            if ( *((_QWORD *)v31 + 1) == 4LL )
            {
              v59 = a13;
              *a13 = **((_DWORD **)v31 + 2);
              v60 = 32LL * v27;
              *(_QWORD *)(v60 + a21 + 8) = 131101LL;
              *(_QWORD *)(v60 + a21 + 16) = 4LL;
LABEL_83:
              v34 = 0;
              *(_QWORD *)(v60 + a3 + 32) = 0LL;
              *(_QWORD *)(v60 + a3 + 24) = v59;
LABEL_13:
              ++v27;
            }
            else
            {
LABEL_14:
              v26 = -1073741811;
            }
            goto LABEL_129;
          case 0x2001CuLL:
            if ( (_BYTE)a3
              || *((_QWORD *)v31 + 1) != 4LL
              || !**((_DWORD **)v31 + 2)
              || (**((_DWORD **)v31 + 2) & 1) != **((_DWORD **)v31 + 2) )
            {
              return (unsigned int)-1073741811;
            }
            v34 = 0;
            *a20 |= 0x20000u;
            goto LABEL_128;
          default:
            return (unsigned int)-1073741811;
        }
        goto LABEL_133;
      }
      if ( (_BYTE)a3 && *((_QWORD *)v31 + 1) == 16LL )
      {
        v30 = 196620LL;
        goto LABEL_128;
      }
      goto LABEL_18;
    }
    v71 = v32 - 196613;
    if ( v71 )
    {
      v72 = v71 - 22;
      if ( !v72 )
      {
        if ( (_BYTE)a3 && *((_QWORD *)v31 + 1) == 8LL )
        {
          v30 = 196638LL;
          goto LABEL_128;
        }
LABEL_18:
        v26 = -1073741811;
        goto LABEL_128;
      }
      if ( v72 != 196582 )
        return (unsigned int)-1073741811;
      v34 = 0;
      v26 = BasepValidateExtendedFlagsAttribute(v31, &v80, a3, v30);
    }
    else
    {
      if ( !(_BYTE)a3 || *((_QWORD *)v31 + 1) != 4LL )
        return (unsigned int)-1073741811;
      v30 = 196622LL;
    }
LABEL_128:
    a3 = a21;
LABEL_129:
    v82 = v30;
    v78 = v27;
    if ( v26 < 0 )
      return (unsigned int)v26;
    v29 |= v33;
    if ( v34 )
    {
      v73 = 32LL * v27++;
      *(_QWORD *)(v73 + a3 + 8) = v30;
      *(_QWORD *)(v73 + a3 + 16) = *((_QWORD *)v31 + 1);
      *(_QWORD *)(v73 + a3 + 32) = 0LL;
      *(_QWORD *)(v73 + a3 + 24) = *((_QWORD *)v31 + 2);
LABEL_132:
      v82 = v30;
LABEL_133:
      v78 = v27;
    }
    v25 = a1;
    v28 = v81 + 1;
    v81 = v28;
    if ( v28 >= a1[2] )
      break;
    LOBYTE(a3) = a2;
  }
  v22 = a22;
  v24 = v85;
LABEL_137:
  v74 = *v25;
  if ( ((unsigned __int8)v74 & (unsigned __int8)~(_BYTE)v29 & 2) == 0 )
  {
LABEL_141:
    if ( (~v29 & (unsigned int)v74) == 0 )
    {
      v76 = v80;
      *v22 = v27;
      *v24 = v76;
      return (unsigned int)v26;
    }
    return (unsigned int)-1073741811;
  }
  v75 = (_QWORD *)*((_QWORD *)v25 + 2);
  if ( *v75 != 393217LL )
    return (unsigned int)-1073741811;
  v26 = BasepValidateExtendedFlagsAttribute(v75, &v80, v74, v30);
  if ( v26 >= 0 )
  {
    v29 |= 2u;
    goto LABEL_141;
  }
  return (unsigned int)v26;
}
