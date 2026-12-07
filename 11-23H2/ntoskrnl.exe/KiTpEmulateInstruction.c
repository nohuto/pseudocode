/*
 * XREFs of KiTpEmulateInstruction
 * Callers:
 *     KiTpCompletion
 *     KiTpParseInstruction
 * Callees:
 *     KiTpAccessMemory
 *     KiTpDecodeModRm
 *     KiTpDecodeModRmOperand
 *     KiTpEmulateGroup0Instruction
 *     KiTpEmulateGroup11Instruction
 *     KiTpEmulateGroup1Instruction
 *     KiTpEmulateMovRegImm
 *     KiTpEmulateMovzx
 *     KiTpEmulateRegisterPushPop
 *     KiTpFetchInstructionBytes
 *     KiTpGetRegisterAddressByIndex
 *     KiTpReadOperandValue
 *     KiTpSetFlagsZeroSignParity
 *     KiTpSetImmediateOperandSize
 *     KiTpSignExtendOperandValue
 *     KiTpWriteRegisterValue
 */

__int64 __fastcall KiTpEmulateInstruction(unsigned __int8 *a1, __int64 a2)
{
  int v2; // eax
  int InstructionBytes; // ebx
  int v6; // eax
  char v7; // r9
  char v8; // r8
  char v9; // dl
  __int64 *RegisterAddressByIndex; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 *v14; // rax
  char v15; // r14
  __int64 *v16; // rax
  _DWORD *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  char v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  volatile void *v26; // [rsp+40h] [rbp-28h] BYREF
  __int64 v27; // [rsp+48h] [rbp-20h] BYREF
  __int64 v28[3]; // [rsp+50h] [rbp-18h] BYREF
  char v29; // [rsp+A0h] [rbp+38h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+40h] BYREF
  __int64 v31; // [rsp+B0h] [rbp+48h] BYREF
  int v32; // [rsp+B8h] [rbp+50h] BYREF

  v2 = a1[21];
  v27 = 0LL;
  v28[0] = 0LL;
  v26 = 0LL;
  LOBYTE(v31) = 0;
  v29 = 0;
  LOBYTE(v30) = 0;
  v32 = v2;
  InstructionBytes = KiTpFetchInstructionBytes((__int64)a1, &v31, 1, &v32);
  if ( InstructionBytes < 0 )
  {
    goto LABEL_105;
  }
  if ( (v31 & 0xF0) == 0x50 )
  {
    v6 = KiTpEmulateRegisterPushPop((__int64)a1, a2, v31);
    goto LABEL_4;
  }
  if ( (v31 & 0xF0) == 0xB0 )
  {
    v6 = KiTpEmulateMovRegImm((__int64)a1, a2, v31, &v32);
    goto LABEL_4;
  }
  if ( (v31 & 0xC4) == 0 )
  {
    v6 = KiTpEmulateGroup0Instruction(a1, a2, v31, &v32);
    goto LABEL_4;
  }
  if ( (unsigned __int8)v31 <= 0x8Du )
  {
    if ( (unsigned __int8)v31 != 141 )
    {
      if ( (unsigned __int8)v31 <= 0x85u )
      {
        if ( (unsigned __int8)v31 == 133 )
        {
LABEL_22:
          InstructionBytes = KiTpDecodeModRm(a1, a2, &v32);
          if ( InstructionBytes < 0 )
          {
            goto LABEL_105;
          }
          if ( a2 )
          {
            KiTpDecodeModRmOperand((__int64)a1, a2, (__int64 *)&v26, &v29, &v30);
            InstructionBytes = KiTpReadOperandValue((__int64)a1, a2, v26, v29, v30, &v27);
            if ( InstructionBytes < 0 )
            {
              return (unsigned int)InstructionBytes;
            }
            RegisterAddressByIndex = (__int64 *)KiTpGetRegisterAddressByIndex(
                                                  (__int64)a1,
                                                  a2,
                                                  (a1[26] >> 3) & 7,
                                                  (a1[25] & 4) != 0,
                                                  1);
            v28[0] = KiTpSignExtendOperandValue((__int64)a1, *RegisterAddressByIndex);
            v11 = v27 & v28[0];
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= 0xFFFFF7FE;
            KiTpSetFlagsZeroSignParity(v12, a2, v11);
            goto LABEL_101;
          }
          goto LABEL_24;
        }
        if ( (unsigned __int8)v31 != 15 )
        {
          switch ( (unsigned __int8)v31 )
          {
            case 0x80u:
              if ( a2 )
              {
                goto LABEL_36;
              }
              a1[1] = 8;
              break;
            case 0x81u:
              if ( a2 )
              {
                goto LABEL_36;
              }
              break;
            case 0x82u:
              if ( !a2 )
              {
                a1[1] = 8;
LABEL_29:
                v7 = 8;
                v8 = 8;
                v9 = 8;
LABEL_35:
                KiTpSetImmediateOperandSize((__int64)a1, v9, v8, v7);
              }
LABEL_36:
              v6 = KiTpEmulateGroup1Instruction((__int64)a1, a2, &v32);
              goto LABEL_4;
            case 0x83u:
              if ( a2 )
              {
                goto LABEL_36;
              }
              goto LABEL_29;
            case 0x84u:
              if ( !a2 )
              {
                a1[1] = 8;
              }
              goto LABEL_22;
            default:
LABEL_104:
              InstructionBytes = -1073741637;
              goto LABEL_105;
          }
          v7 = 32;
          v9 = 16;
          v8 = 32;
          goto LABEL_35;
        }
        InstructionBytes = KiTpFetchInstructionBytes((__int64)a1, &v31, 1, &v32);
        if ( InstructionBytes < 0 )
        {
          goto LABEL_105;
        }
        if ( (unsigned __int8)v31 != 182 && (unsigned __int8)v31 != 183 )
        {
          goto LABEL_104;
        }
        v6 = KiTpEmulateMovzx(a1, a2, 8 * (((unsigned __int8)v31 & 1u) + 1), &v32);
LABEL_4:
        InstructionBytes = v6;
        if ( v6 >= 0 )
        {
LABEL_100:
          if ( a2 )
          {
            goto LABEL_101;
          }
          goto LABEL_106;
        }
LABEL_105:
        if ( a2 )
        {
          return (unsigned int)InstructionBytes;
        }
LABEL_106:
        if ( InstructionBytes < 0 )
        {
          return (unsigned int)InstructionBytes;
        }
LABEL_107:
        a1[24] = v32;
        return (unsigned int)InstructionBytes;
      }
      if ( (unsigned __int8)v31 == 134 )
      {
        if ( !a2 )
        {
          a1[1] = 8;
        }
      }
      else if ( (unsigned __int8)v31 != 135 )
      {
        if ( (unsigned __int8)v31 == 136 )
        {
          if ( !a2 )
          {
            a1[1] = 8;
          }
        }
        else if ( (unsigned __int8)v31 != 137 )
        {
          if ( (unsigned __int8)v31 == 138 )
          {
            if ( !a2 )
            {
              a1[1] = 8;
            }
          }
          else if ( (unsigned __int8)v31 != 139 )
          {
            goto LABEL_104;
          }
          InstructionBytes = KiTpDecodeModRm(a1, a2, &v32);
          if ( InstructionBytes < 0 )
          {
            goto LABEL_105;
          }
          if ( a2 )
          {
            KiTpDecodeModRmOperand((__int64)a1, a2, (__int64 *)&v26, &v29, &v30);
            InstructionBytes = KiTpReadOperandValue((__int64)a1, a2, v26, v29, v30, v28);
            if ( InstructionBytes < 0 )
            {
              return (unsigned int)InstructionBytes;
            }
            v13 = v28[0];
            goto LABEL_69;
          }
          goto LABEL_24;
        }
        InstructionBytes = KiTpDecodeModRm(a1, a2, &v32);
        if ( InstructionBytes < 0 )
        {
          goto LABEL_105;
        }
        if ( a2 )
        {
          KiTpDecodeModRmOperand((__int64)a1, a2, (__int64 *)&v26, &v29, &v30);
          v14 = (__int64 *)KiTpGetRegisterAddressByIndex((__int64)a1, a2, (a1[26] >> 3) & 7, (a1[25] & 4) != 0, 1);
          v28[0] = KiTpSignExtendOperandValue((__int64)a1, *v14);
          v31 = v28[0];
          InstructionBytes = KiTpAccessMemory(a2, &v31, v26, v29, v30, a1[1] >> 3, 1);
          if ( InstructionBytes < 0 )
          {
            return (unsigned int)InstructionBytes;
          }
          goto LABEL_101;
        }
        goto LABEL_24;
      }
      InstructionBytes = KiTpDecodeModRm(a1, a2, &v32);
      if ( InstructionBytes < 0 )
      {
        goto LABEL_105;
      }
      if ( a2 )
      {
        KiTpDecodeModRmOperand((__int64)a1, a2, (__int64 *)&v26, &v29, &v30);
        v15 = v30;
        InstructionBytes = KiTpReadOperandValue((__int64)a1, a2, v26, v29, v30, &v27);
        if ( InstructionBytes < 0 )
        {
          return (unsigned int)InstructionBytes;
        }
        v16 = (__int64 *)KiTpGetRegisterAddressByIndex((__int64)a1, a2, (a1[26] >> 3) & 7, (a1[25] & 4) != 0, 1);
        v28[0] = KiTpSignExtendOperandValue((__int64)a1, *v16);
        v30 = v28[0];
        InstructionBytes = KiTpAccessMemory(a2, &v30, v26, v29, v15, a1[1] >> 3, 1);
        if ( InstructionBytes < 0 )
        {
          return (unsigned int)InstructionBytes;
        }
        v13 = v27;
        goto LABEL_69;
      }
      goto LABEL_24;
    }
    InstructionBytes = KiTpDecodeModRm(a1, a2, &v32);
    if ( InstructionBytes < 0 )
    {
      goto LABEL_105;
    }
    if ( a2 )
    {
      KiTpDecodeModRmOperand((__int64)a1, a2, (__int64 *)&v26, &v29, &v30);
      if ( (_BYTE)v30 )
      {
        v17 = *(_DWORD **)a2;
        InstructionBytes = -1073741795;
        v17[6] = 0;
        *v17 = -1073741795;
        return (unsigned int)InstructionBytes;
      }
      v13 = (__int64)v26;
LABEL_69:
      KiTpWriteRegisterValue((__int64)a1, a2, (a1[26] >> 3) & 7, (a1[25] & 4) != 0, v13);
LABEL_101:
      *(_QWORD *)(*(_QWORD *)(a2 + 8) + 248LL) += a1[24];
      if ( (KeKernelCetWrssEnabledScenarios & 2) != 0 )
      {
        v22 = *(_QWORD *)(a2 + 8);
        if ( (*(_DWORD *)(v22 + 48) & 0x100080) == 0x100080 )
        {
          v23 = *(int *)(v22 + 1256);
          v24 = *(_QWORD *)(v22 + 248);
          *(_WORD *)(v23 + v22 + 1250) |= 1u;
          *(_QWORD *)(v23 + v22 + 1240) = v24;
        }
      }
      return (unsigned int)InstructionBytes;
    }
LABEL_24:
    InstructionBytes = 0;
    goto LABEL_107;
  }
  if ( (unsigned __int8)v31 >= 0xCCu )
  {
    goto LABEL_104;
  }
  if ( (unsigned __int8)v31 == 144 )
  {
    if ( (a1[25] & 1) == 0 )
    {
      goto LABEL_100;
    }
    goto LABEL_104;
  }
  if ( (unsigned __int8)v31 == 156 )
  {
    if ( (a1[25] & 8) != 0 )
    {
      if ( a2 )
      {
        v20 = *(_QWORD *)(a2 + 8);
        v21 = *(_BYTE *)(a2 + 16);
        v27 = *(_DWORD *)(v20 + 68) & 0xFCFFFF;
        InstructionBytes = KiTpAccessMemory(a2, &v27, (volatile void *)(*(_QWORD *)(v20 + 152) - 8LL), v21, 0, 8u, 1);
        if ( InstructionBytes < 0 )
        {
          return (unsigned int)InstructionBytes;
        }
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 152LL) -= 8LL;
        goto LABEL_101;
      }
      goto LABEL_24;
    }
    goto LABEL_104;
  }
  if ( (unsigned __int8)v31 == 194 )
  {
    InstructionBytes = KiTpFetchInstructionBytes((__int64)a1, a1 + 32, 2, &v32);
    if ( InstructionBytes < 0 )
    {
      goto LABEL_105;
    }
  }
  else if ( (unsigned __int8)v31 != 195 )
  {
    if ( (unsigned __int8)v31 == 198 )
    {
      if ( a2 )
      {
LABEL_87:
        v6 = KiTpEmulateGroup11Instruction((__int64)a1, a2, &v32);
        goto LABEL_4;
      }
      a1[1] = 8;
    }
    else
    {
      if ( (unsigned __int8)v31 != 199 )
      {
        goto LABEL_104;
      }
      if ( a2 )
      {
        goto LABEL_87;
      }
    }
    KiTpSetImmediateOperandSize((__int64)a1, 16, 32, 32);
    goto LABEL_87;
  }
  if ( !a2 )
  {
    goto LABEL_24;
  }
  InstructionBytes = KiTpAccessMemory(
                       a2,
                       &v27,
                       *(volatile void **)(*(_QWORD *)(a2 + 8) + 152LL),
                       *(_BYTE *)(a2 + 16),
                       0,
                       8u,
                       0);
  if ( InstructionBytes >= 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 8) + 248LL) = v27;
    *(_QWORD *)(*(_QWORD *)(a2 + 8) + 152LL) += *((_QWORD *)a1 + 4) + 8LL;
    if ( (KeKernelCetWrssEnabledScenarios & 2) != 0 )
    {
      v18 = *(_QWORD *)(a2 + 8);
      if ( (*(_DWORD *)(v18 + 48) & 0x100080) == 0x100080 )
      {
        v19 = *(int *)(v18 + 1256);
        *(_QWORD *)(v19 + v18 + 1240) = *(_QWORD *)(v18 + 248);
        *(_WORD *)(v19 + v18 + 1250) |= 3u;
      }
    }
    return 0;
  }
  return (unsigned int)InstructionBytes;
}
