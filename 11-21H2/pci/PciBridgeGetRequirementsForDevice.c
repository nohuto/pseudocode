/*
 * XREFs of PciBridgeGetRequirementsForDevice @ 0x1C00684F0
 * Callers:
 *     PciBridgeComputeRequirements @ 0x1C0067D74 (PciBridgeComputeRequirements.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciGetDeviceProperty @ 0x1C0052944 (PciGetDeviceProperty.c)
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x1C005AD54 (PciArbitrateRequirementInsideBridgeWindow.c)
 */

__int64 __fastcall PciBridgeGetRequirementsForDevice(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // ebx
  _DEVICE_OBJECT *v8; // rcx
  __int64 result; // rax
  PVOID v10; // r8
  char *v11; // r13
  unsigned int v12; // edx
  __int64 v13; // rdi
  __int64 v14; // r12
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r11
  unsigned int v18; // esi
  __int64 v19; // rdi
  char v20; // cl
  unsigned int v21; // edx
  unsigned int v22; // ecx
  int v23; // r12d
  char *v24; // rdx
  ULONGLONG v25; // rax
  ULONGLONG v26; // rcx
  ULONGLONG v27; // rax
  ULONGLONG v28; // rax
  _QWORD *v29; // rdx
  ULONGLONG *v30; // r10
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  _QWORD *v33; // r8
  ULONGLONG *v34; // r11
  _QWORD *v35; // r9
  int v36; // r12d
  int v37; // r12d
  ULONGLONG *v38; // rdx
  __int64 v39; // r8
  ULONGLONG v40; // rcx
  ULONGLONG v41; // rax
  __int64 v42; // rdx
  ULONGLONG v43; // rcx
  ULONGLONG v44; // rax
  __int64 v45; // r8
  ULONGLONG v46; // rcx
  unsigned __int64 v47; // rsi
  unsigned int v48; // eax
  unsigned __int64 v49; // r8
  unsigned __int64 v50; // r13
  _QWORD *v51; // rdx
  unsigned __int64 v52; // rcx
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // rax
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rcx
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // rcx
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // rcx
  unsigned __int64 v66; // rax
  unsigned __int64 v67; // rcx
  unsigned __int64 v68; // rax
  unsigned __int8 v69; // [rsp+20h] [rbp-E0h]
  unsigned int v70; // [rsp+28h] [rbp-D8h]
  ULONGLONG MaximumAddress; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v72; // [rsp+38h] [rbp-C8h]
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  struct _IO_RESOURCE_DESCRIPTOR *v74; // [rsp+48h] [rbp-B8h]
  ULONGLONG v75; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v76; // [rsp+58h] [rbp-A8h] BYREF
  ULONGLONG *v77; // [rsp+60h] [rbp-A0h]
  char *v78; // [rsp+68h] [rbp-98h]
  __int64 v79; // [rsp+70h] [rbp-90h]
  __int64 *v80; // [rsp+78h] [rbp-88h]
  __int128 v81; // [rsp+80h] [rbp-80h]
  ULONGLONG Alignment; // [rsp+90h] [rbp-70h] BYREF
  char v83; // [rsp+98h] [rbp-68h]
  _QWORD v84[40]; // [rsp+A0h] [rbp-60h] BYREF

  v79 = a2;
  v80 = a1;
  memset(v84, 0, 0x99uLL);
  memset(&v84[20], 0, 0x99uLL);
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
  v81 = 0LL;
  Alignment = 0LL;
  v83 = 0;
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
      v78 = (char *)P + 32;
      if ( !*((_DWORD *)P + 7) )
        goto LABEL_96;
      while ( 1 )
      {
        v12 = *((_DWORD *)v11 + 1);
        v13 = 1LL;
        v84[10] = 1LL;
        v14 = 1LL;
        v84[2] = 1LL;
        v15 = 0LL;
        v84[6] = 1LL;
        v16 = 0LL;
        v84[30] = 1LL;
        v17 = 0LL;
        v84[22] = 1LL;
        v84[26] = 1LL;
        v18 = 0;
        LOBYTE(v84[8]) = 0;
        LOBYTE(v84[0]) = 0;
        LOBYTE(v84[4]) = 0;
        v84[9] = 0LL;
        v84[1] = 0LL;
        v84[5] = 0LL;
        v84[11] = 0LL;
        v84[3] = 0LL;
        v84[7] = 0LL;
        LOBYTE(v84[28]) = 0;
        LOBYTE(v84[20]) = 0;
        LOBYTE(v84[24]) = 0;
        v84[29] = 0LL;
        v84[21] = 0LL;
        v84[25] = 0LL;
        v84[31] = 0LL;
        v84[23] = 0LL;
        v84[27] = 0LL;
        if ( v12 )
          break;
LABEL_53:
        v47 = v84[6];
        v48 = 0;
        v49 = v84[11];
        v50 = v84[3];
        v70 = 0;
        do
        {
          v51 = (_QWORD *)a3;
          v52 = v15;
          if ( v48 )
            v51 = (_QWORD *)a4;
          if ( v70 )
            v52 = v84[29];
          if ( v51[9] > v52 )
            v52 = v51[9];
          v53 = v51[1];
          v51[9] = v52;
          v54 = v16;
          if ( v70 )
            v54 = v84[21];
          if ( v53 > v54 )
            v54 = v53;
          v55 = v51[5];
          v51[1] = v54;
          v56 = v17;
          if ( v70 )
            v56 = v84[25];
          if ( v55 > v56 )
            v56 = v55;
          v57 = v51[10];
          v51[5] = v56;
          v58 = v13;
          if ( v70 )
            v58 = v84[30];
          if ( v58 > v57 )
            v57 = v58;
          v51[10] = v57;
          v59 = v14;
          if ( v70 )
            v59 = v84[22];
          v60 = v51[2];
          if ( v59 > v60 )
            v60 = v59;
          v51[2] = v60;
          v61 = v47;
          if ( v70 )
            v61 = v84[26];
          v62 = v51[6];
          if ( v61 > v62 )
            v62 = v61;
          v51[6] = v62;
          v63 = v49;
          if ( v70 )
            v63 = v84[31];
          v64 = v51[11];
          if ( v63 > v64 )
            v64 = v63;
          v51[11] = v64;
          v65 = v50;
          if ( v70 )
            v65 = v84[23];
          v66 = v51[3];
          if ( v65 > v66 )
            v66 = v65;
          v67 = v84[7];
          if ( v70 )
            v67 = v84[27];
          v51[3] = v66;
          v68 = v51[7];
          if ( v67 > v68 )
            v68 = v67;
          v51[7] = v68;
          v48 = v70 + 1;
          v70 = v48;
        }
        while ( v48 < 2 );
        v10 = P;
        ++v72;
        v11 = &v78[32 * (*((_DWORD *)v78 + 1) - 1) + 40];
        v78 = v11;
        if ( v72 >= *((_DWORD *)P + 7) )
        {
LABEL_96:
          ExFreePoolWithTag(v10, 0x42696350u);
          return v7;
        }
      }
      while ( 1 )
      {
        v19 = (__int64)&v11[32 * v18 + 8];
        v20 = *(_BYTE *)(v19 + 1);
        if ( ((v20 - 1) & 0xF9) == 0 && v20 != 5 )
          break;
LABEL_51:
        v12 = *((_DWORD *)v11 + 1);
        if ( ++v18 >= v12 )
        {
          v13 = v84[10];
          v15 = v84[9];
          v17 = v84[5];
          v14 = v84[2];
          v16 = v84[1];
          goto LABEL_53;
        }
      }
      if ( *(_BYTE *)v19 == 8 )
      {
LABEL_95:
        v10 = P;
        v7 = -1073741762;
        goto LABEL_96;
      }
      if ( v20 == 3 )
      {
        if ( (*(_BYTE *)(v19 + 4) & 0x44) == 0x40 )
          goto LABEL_15;
      }
      else if ( v20 != 7 )
      {
LABEL_13:
        if ( v20 != 1 || *(char *)(v19 + 4) >= 0 )
        {
          v23 = *(unsigned __int8 *)(v19 + 1);
          v69 = 1;
          v74 = (struct _IO_RESOURCE_DESCRIPTOR *)&v11[32 * v18 + 8];
          *((_QWORD *)&v81 + 1) = RtlIoDecodeMemIoResource(v74, &Alignment, 0LL, &MaximumAddress);
          while ( v18 < *((_DWORD *)v11 + 1) - 1 )
          {
            v24 = &v11[32 * v18 + 32];
            if ( v24[8] != 8 )
              break;
            ++v69;
            v19 = (__int64)(v24 + 8);
            ++v18;
            if ( (v23 != 3 || v24[9] != 7) && v23 != (unsigned __int8)v24[9] )
              goto LABEL_95;
            v25 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v19, &v75, 0LL, &v76);
            v26 = *((_QWORD *)&v81 + 1);
            if ( *((_QWORD *)&v81 + 1) <= v25 )
              v26 = v25;
            v27 = Alignment;
            *((_QWORD *)&v81 + 1) = v26;
            if ( Alignment <= v75 )
              v27 = v75;
            Alignment = v27;
            v28 = MaximumAddress;
            if ( MaximumAddress <= v76 )
              v28 = v76;
            MaximumAddress = v28;
          }
          if ( PciArbitrateRequirementInsideBridgeWindow(*v80, *(_QWORD *)(v79 + 128), v74, v69) )
          {
            v74 = (struct _IO_RESOURCE_DESCRIPTOR *)&v84[1];
            v29 = &v84[11];
            v77 = &v84[6];
            v30 = &v84[10];
            v31 = &v84[5];
            v32 = &v84[9];
            v33 = &v84[3];
            v34 = &v84[2];
            v35 = &v84[7];
          }
          else
          {
            v74 = (struct _IO_RESOURCE_DESCRIPTOR *)&v84[21];
            v29 = &v84[31];
            v77 = &v84[26];
            v30 = &v84[30];
            v31 = &v84[25];
            v32 = &v84[29];
            v33 = &v84[23];
            v34 = &v84[22];
            v35 = &v84[27];
          }
          v36 = v23 - 1;
          if ( v36 )
          {
            v37 = v36 - 2;
            if ( !v37 || v37 == 4 )
            {
              if ( (*(_BYTE *)(v19 + 4) & 4) != 0 )
              {
                v38 = v77;
                v39 = *((_QWORD *)&v81 + 1);
                *v31 += *((_QWORD *)&v81 + 1);
                v40 = Alignment;
                if ( *v38 > Alignment )
                  v40 = *v38;
                *v38 = v40;
                if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                  *v35 += v39;
              }
              else
              {
                v41 = *v34;
                v42 = *((_QWORD *)&v81 + 1);
                *(_QWORD *)&v74->Option += *((_QWORD *)&v81 + 1);
                v43 = Alignment;
                if ( v41 > Alignment )
                  v43 = v41;
                *v34 = v43;
                if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                  *v33 += v42;
              }
            }
          }
          else
          {
            v44 = *v30;
            v45 = *((_QWORD *)&v81 + 1);
            *v32 += *((_QWORD *)&v81 + 1);
            v46 = Alignment;
            if ( v44 > Alignment )
              v46 = v44;
            *v30 = v46;
            if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
              *v29 += v45;
          }
          goto LABEL_51;
        }
        goto LABEL_15;
      }
      if ( (*(_BYTE *)(v19 + 4) & 0x44) != 0x44 )
        goto LABEL_13;
LABEL_15:
      v21 = v12 - 1;
      if ( v18 < v21 )
      {
        do
        {
          v22 = v18 + 1;
          if ( v11[32 * v18 + 40] != 8 )
            break;
          ++v18;
        }
        while ( v22 < v21 );
      }
      goto LABEL_51;
    }
  }
  return result;
}
