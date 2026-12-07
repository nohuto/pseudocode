/*
 * XREFs of PciBridgeGetRequirementsForDevice
 * Callers:
 *     PciBridgeComputeRequirements
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciArbitrateRequirementInsideBridgeWindow
 *     PciGetDeviceProperty
 */

__int64 __fastcall PciBridgeGetRequirementsForDevice(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // ebx
  _DEVICE_OBJECT *v8; // rcx
  __int64 result; // rax
  PVOID v10; // r8
  char *v11; // r13
  unsigned int v12; // edx
  __int64 v13; // r9
  __int64 v14; // r10
  __int64 v15; // r11
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r12
  unsigned int v18; // edi
  __int64 v19; // rsi
  char v20; // cl
  unsigned int v21; // edx
  unsigned int v22; // ecx
  int v23; // r12d
  __int64 v24; // rdx
  char *v25; // rax
  bool v26; // zf
  ULONGLONG v27; // rax
  ULONGLONG v28; // rcx
  ULONGLONG v29; // rax
  ULONGLONG v30; // rax
  _QWORD *v31; // rdx
  ULONGLONG *v32; // r10
  _QWORD *v33; // r8
  ULONGLONG *v34; // r11
  _QWORD *v35; // r9
  ULONGLONG *v36; // rcx
  __int64 v37; // rax
  int v38; // r12d
  int v39; // r12d
  __int64 v40; // rdx
  ULONGLONG v41; // rax
  ULONGLONG v42; // rcx
  ULONGLONG v43; // rcx
  __int64 v44; // r8
  ULONGLONG v45; // rcx
  unsigned __int64 v46; // rdi
  unsigned int v47; // eax
  unsigned __int64 v48; // r8
  unsigned __int64 v49; // r13
  unsigned __int64 v50; // rcx
  _QWORD *v51; // rdx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rcx
  unsigned __int64 v56; // rax
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // rax
  unsigned __int64 v62; // rcx
  unsigned __int64 v63; // rax
  unsigned __int64 v64; // rcx
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // rcx
  unsigned __int64 v67; // rax
  unsigned __int8 v68; // [rsp+20h] [rbp-E0h]
  __int64 v69; // [rsp+28h] [rbp-D8h]
  unsigned int v70; // [rsp+28h] [rbp-D8h]
  ULONGLONG MaximumAddress; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v72; // [rsp+38h] [rbp-C8h]
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  _IO_RESOURCE_DESCRIPTOR *v74; // [rsp+48h] [rbp-B8h]
  ULONGLONG v75; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v76; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v77; // [rsp+60h] [rbp-A0h]
  ULONGLONG *v78; // [rsp+68h] [rbp-98h]
  __int64 v79; // [rsp+70h] [rbp-90h]
  _QWORD *v80; // [rsp+78h] [rbp-88h]
  char *v81; // [rsp+80h] [rbp-80h]
  __int64 v82; // [rsp+88h] [rbp-78h]
  __int64 *v83; // [rsp+90h] [rbp-70h]
  __int128 v84; // [rsp+98h] [rbp-68h]
  ULONGLONG Alignment; // [rsp+A8h] [rbp-58h] BYREF
  char v86; // [rsp+B0h] [rbp-50h]
  _QWORD v87[40]; // [rsp+C0h] [rbp-40h] BYREF

  v82 = a2;
  v83 = a1;
  memset(v87, 0, 0x99uLL);
  memset(&v87[20], 0, 0x99uLL);
  v7 = 0;
  *(_BYTE *)(a3 + 64) = 0;
  *(_BYTE *)a3 = 0;
  *(_BYTE *)(a3 + 32) = 0;
  *(_QWORD *)(a3 + 72) = 0LL;
  *(_QWORD *)(a3 + 80) = 1LL;
  *(_QWORD *)(a3 + 16) = 1LL;
  *(_QWORD *)(a3 + 48) = 1LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 40) = 0LL;
  *(_QWORD *)(a3 + 88) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 56) = 0LL;
  *(_BYTE *)(a4 + 64) = 0;
  *(_BYTE *)a4 = 0;
  *(_BYTE *)(a4 + 32) = 0;
  *(_QWORD *)(a4 + 72) = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a4 + 40) = 0LL;
  *(_QWORD *)(a4 + 80) = 1LL;
  *(_QWORD *)(a4 + 16) = 1LL;
  *(_QWORD *)(a4 + 48) = 1LL;
  *(_QWORD *)(a4 + 88) = 0LL;
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a4 + 56) = 0LL;
  v8 = *(_DEVICE_OBJECT **)(a2 + 128);
  MaximumAddress = 0LL;
  v84 = 0LL;
  Alignment = 0LL;
  v86 = 0;
  P = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  result = PciGetDeviceProperty(v8, DevicePropertyResourceRequirements, &P);
  if ( (int)result >= 0 )
  {
    v10 = P;
    if ( P )
    {
      v11 = (char *)P + 32;
      v72 = 0;
      v81 = (char *)P + 32;
      if ( !*((_DWORD *)P + 7) )
      {
        goto LABEL_99;
      }
      do
      {
        v12 = *((_DWORD *)v11 + 1);
        v87[10] = 1LL;
        v13 = 1LL;
        v87[2] = 1LL;
        v14 = 1LL;
        v87[6] = 1LL;
        v15 = 1LL;
        v87[30] = 1LL;
        v16 = 0LL;
        v87[22] = 1LL;
        v17 = 0LL;
        v87[26] = 1LL;
        v18 = 0;
        LOBYTE(v87[8]) = 0;
        LOBYTE(v87[0]) = 0;
        LOBYTE(v87[4]) = 0;
        v87[9] = 0LL;
        v87[1] = 0LL;
        v87[5] = 0LL;
        v87[11] = 0LL;
        v87[3] = 0LL;
        v87[7] = 0LL;
        LOBYTE(v87[28]) = 0;
        LOBYTE(v87[20]) = 0;
        LOBYTE(v87[24]) = 0;
        v87[29] = 0LL;
        v87[21] = 0LL;
        v87[25] = 0LL;
        v87[31] = 0LL;
        v87[23] = 0LL;
        v87[27] = 0LL;
        if ( v12 )
        {
          while ( 1 )
          {
            v19 = (__int64)&v11[32 * v18 + 8];
            v20 = *(_BYTE *)(v19 + 1);
            if ( ((v20 - 1) & 0xF9) != 0 || v20 == 5 )
            {
              goto LABEL_54;
            }
            if ( *(_BYTE *)v19 == 8 )
            {
LABEL_98:
              v10 = P;
              v7 = -1073741762;
              goto LABEL_99;
            }
            if ( v20 == 3 )
            {
              break;
            }
            if ( v20 == 7 )
            {
              goto LABEL_12;
            }
LABEL_13:
            if ( v20 == 1 && *(char *)(v19 + 4) < 0 )
            {
LABEL_15:
              v21 = v12 - 1;
              if ( v18 < v21 )
              {
                do
                {
                  v22 = v18 + 1;
                  if ( v11[32 * v18 + 40] != 8 )
                  {
                    break;
                  }
                  ++v18;
                }
                while ( v22 < v21 );
              }
              goto LABEL_54;
            }
            v23 = *(unsigned __int8 *)(v19 + 1);
            v68 = 1;
            v74 = (_IO_RESOURCE_DESCRIPTOR *)&v11[32 * v18 + 8];
            *((_QWORD *)&v84 + 1) = RtlIoDecodeMemIoResource(v74, &Alignment, 0LL, &MaximumAddress);
            while ( v18 < *((_DWORD *)v11 + 1) - 1 )
            {
              v24 = 32LL * (v18 + 1);
              if ( v11[v24 + 8] != 8 )
              {
                break;
              }
              ++v68;
              v19 = (__int64)&v11[v24 + 8];
              v25 = &v11[v24];
              ++v18;
              if ( v23 == 3 )
              {
                v26 = v25[9] == 7;
                goto LABEL_25;
              }
              if ( v23 == 7 )
              {
                v26 = v25[9] == 3;
LABEL_25:
                if ( v26 )
                {
                  goto LABEL_27;
                }
              }
              if ( v23 != (unsigned __int8)v25[9] )
              {
                goto LABEL_98;
              }
LABEL_27:
              v27 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v19, &v75, 0LL, &v76);
              v28 = *((_QWORD *)&v84 + 1);
              if ( *((_QWORD *)&v84 + 1) <= v27 )
              {
                v28 = v27;
              }
              v29 = Alignment;
              *((_QWORD *)&v84 + 1) = v28;
              if ( Alignment <= v75 )
              {
                v29 = v75;
              }
              Alignment = v29;
              v30 = MaximumAddress;
              if ( MaximumAddress <= v76 )
              {
                v30 = v76;
              }
              MaximumAddress = v30;
            }
            if ( PciArbitrateRequirementInsideBridgeWindow(*v83, *(_QWORD *)(v82 + 128), v74, v68) )
            {
              v74 = (_IO_RESOURCE_DESCRIPTOR *)&v87[9];
              v31 = &v87[11];
              v80 = &v87[1];
              v32 = &v87[10];
              v77 = &v87[5];
              v33 = &v87[3];
              v34 = &v87[2];
              v69 = v87[5];
              v35 = &v87[7];
              v36 = &v87[6];
              v79 = v87[1];
              v37 = v87[9];
            }
            else
            {
              v74 = (_IO_RESOURCE_DESCRIPTOR *)&v87[29];
              v31 = &v87[31];
              v80 = &v87[21];
              v32 = &v87[30];
              v77 = &v87[25];
              v33 = &v87[23];
              v34 = &v87[22];
              v69 = v87[25];
              v35 = &v87[27];
              v36 = &v87[26];
              v79 = v87[21];
              v37 = v87[29];
            }
            v78 = v36;
            v38 = v23 - 1;
            if ( v38 )
            {
              v39 = v38 - 2;
              if ( !v39 || v39 == 4 )
              {
                v40 = *((_QWORD *)&v84 + 1);
                if ( (*(_BYTE *)(v19 + 4) & 4) != 0 )
                {
                  *v77 = *((_QWORD *)&v84 + 1) + v69;
                  v41 = *v36;
                  v42 = Alignment;
                  if ( v41 > Alignment )
                  {
                    v42 = v41;
                  }
                  *v78 = v42;
                  if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                  {
                    *v35 += v40;
                  }
                }
                else
                {
                  *v80 = *((_QWORD *)&v84 + 1) + v79;
                  v43 = Alignment;
                  if ( *v34 > Alignment )
                  {
                    v43 = *v34;
                  }
                  *v34 = v43;
                  if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                  {
                    *v33 += v40;
                  }
                }
              }
            }
            else
            {
              v44 = *((_QWORD *)&v84 + 1);
              *(_QWORD *)&v74->Option = *((_QWORD *)&v84 + 1) + v37;
              v45 = Alignment;
              if ( *v32 > Alignment )
              {
                v45 = *v32;
              }
              *v32 = v45;
              if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
              {
                *v31 += v44;
              }
            }
LABEL_54:
            v12 = *((_DWORD *)v11 + 1);
            if ( ++v18 >= v12 )
            {
              v16 = v87[11];
              v13 = v87[10];
              v15 = v87[6];
              v17 = v87[3];
              v14 = v87[2];
              goto LABEL_56;
            }
          }
          if ( (*(_BYTE *)(v19 + 4) & 0x44) == 0x40 )
          {
            goto LABEL_15;
          }
LABEL_12:
          if ( (*(_BYTE *)(v19 + 4) & 0x44) == 0x44 )
          {
            goto LABEL_15;
          }
          goto LABEL_13;
        }
LABEL_56:
        v46 = v87[7];
        v47 = 0;
        v48 = v87[30];
        v49 = v87[22];
        v70 = 0;
        do
        {
          v50 = v87[9];
          v51 = (_QWORD *)a3;
          if ( v47 )
          {
            v51 = (_QWORD *)a4;
          }
          if ( v70 )
          {
            v50 = v87[29];
          }
          if ( v51[9] > v50 )
          {
            v50 = v51[9];
          }
          v52 = v51[1];
          v51[9] = v50;
          v53 = v87[1];
          if ( v70 )
          {
            v53 = v87[21];
          }
          if ( v52 > v53 )
          {
            v53 = v52;
          }
          v54 = v51[5];
          v51[1] = v53;
          v55 = v87[5];
          if ( v70 )
          {
            v55 = v87[25];
          }
          if ( v54 > v55 )
          {
            v55 = v54;
          }
          v56 = v51[10];
          v51[5] = v55;
          v57 = v13;
          if ( v70 )
          {
            v57 = v48;
          }
          if ( v57 > v56 )
          {
            v56 = v57;
          }
          v51[10] = v56;
          v58 = v14;
          v59 = v51[2];
          if ( v70 )
          {
            v58 = v49;
          }
          if ( v58 > v59 )
          {
            v59 = v58;
          }
          v51[2] = v59;
          v60 = v15;
          if ( v70 )
          {
            v60 = v87[26];
          }
          v61 = v51[6];
          if ( v60 > v61 )
          {
            v61 = v60;
          }
          v51[6] = v61;
          v62 = v16;
          if ( v70 )
          {
            v62 = v87[31];
          }
          v63 = v51[11];
          if ( v62 > v63 )
          {
            v63 = v62;
          }
          v51[11] = v63;
          v64 = v17;
          if ( v70 )
          {
            v64 = v87[23];
          }
          v65 = v51[3];
          if ( v64 > v65 )
          {
            v65 = v64;
          }
          v51[3] = v65;
          v66 = v46;
          if ( v70 )
          {
            v66 = v87[27];
          }
          v67 = v51[7];
          if ( v66 > v67 )
          {
            v67 = v66;
          }
          v51[7] = v67;
          v47 = v70 + 1;
          v70 = v47;
        }
        while ( v47 < 2 );
        v10 = P;
        ++v72;
        v11 = &v81[32 * (*((_DWORD *)v81 + 1) - 1) + 40];
        v81 = v11;
      }
      while ( v72 < *((_DWORD *)P + 7) );
LABEL_99:
      ExFreePoolWithTag(v10, 'BicP');
      return v7;
    }
  }
  return result;
}
