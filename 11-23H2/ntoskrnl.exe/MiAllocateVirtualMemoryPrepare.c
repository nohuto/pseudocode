/*
 * XREFs of MiAllocateVirtualMemoryPrepare
 * Callers:
 *     MiAllocateVirtualMemoryCommon
 * Callees:
 *     MiGetUserReservationHighestAddress
 *     MiHugePagesSupported
 *     MiValidateAllocationType
 *     MiValidateZeroBits
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     xHalUnmaskInterrupt
 */

__int64 MiAllocateVirtualMemoryPrepare(__int64 a1, unsigned __int64 a2, ...)
{
  int v2; // r13d
  __int64 v3; // rbx
  __int64 v4; // r11
  __int64 v5; // rdi
  unsigned __int64 v6; // r14
  PVOID Process; // rax
  int v8; // ebp
  int v9; // r12d
  int v10; // edx
  int v11; // r15d
  unsigned int v12; // r8d
  int v13; // ecx
  int v14; // esi
  __int64 v15; // r11
  __int64 v16; // rcx
  unsigned __int64 v17; // r13
  int v18; // r9d
  int v19; // r10d
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r11
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // r11
  __int64 v25; // rsi
  unsigned __int64 v26; // r10
  unsigned __int64 v27; // rdx
  int v28; // r8d
  unsigned int v29; // ecx
  char v30; // al
  _QWORD *v31; // rax
  PVOID v32; // rcx
  __int64 result; // rax
  unsigned __int64 UserReservationHighestAddress; // rax
  __int64 v35; // rax
  bool v36; // zf
  bool v37; // zf
  __int64 v38; // rax
  PVOID Object; // [rsp+40h] [rbp-68h] BYREF
  PVOID v40; // [rsp+48h] [rbp-60h]
  __int64 v41; // [rsp+50h] [rbp-58h]
  unsigned __int64 v42; // [rsp+58h] [rbp-50h]
  int v43; // [rsp+B8h] [rbp+10h]
  __int64 v44; // [rsp+C0h] [rbp+18h] BYREF
  va_list va; // [rsp+C0h] [rbp+18h]
  __int64 v46; // [rsp+C8h] [rbp+20h]
  __int64 v47; // [rsp+D0h] [rbp+28h]
  __int64 v48; // [rsp+D8h] [rbp+30h]
  __int64 v49; // [rsp+E0h] [rbp+38h]
  __int64 v50; // [rsp+E8h] [rbp+40h]
  __int64 v51; // [rsp+F0h] [rbp+48h]
  __int64 v52; // [rsp+F8h] [rbp+50h]
  __int64 v53; // [rsp+100h] [rbp+58h]
  __int64 v54; // [rsp+108h] [rbp+60h]
  _QWORD *v55; // [rsp+110h] [rbp+68h]
  va_list va1; // [rsp+118h] [rbp+70h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v44 = va_arg(va1, _QWORD);
  v46 = va_arg(va1, _QWORD);
  v47 = va_arg(va1, _QWORD);
  v48 = va_arg(va1, _QWORD);
  v49 = va_arg(va1, _QWORD);
  v50 = va_arg(va1, _QWORD);
  v51 = va_arg(va1, _QWORD);
  v52 = va_arg(va1, _QWORD);
  v53 = va_arg(va1, _QWORD);
  v54 = va_arg(va1, _QWORD);
  v55 = va_arg(va1, _QWORD *);
  v2 = 0;
  v3 = v54;
  v4 = v46;
  v5 = v49;
  v6 = a2;
  v42 = a2;
  Process = KeGetCurrentThread()->ApcState.Process;
  v40 = Process;
  *(_QWORD *)(v54 + 96) = Process;
  v41 = 0LL;
  Object = 0LL;
  if ( a1 != -1 )
  {
    v14 = ObpReferenceObjectByHandleWithTag(
            a1,
            8,
            (int)PsProcessType,
            (unsigned __int8)v50,
            'mVmM',
            (__int64)&Object,
            0LL,
            0LL);
    if ( v14 < 0 )
    {
      goto LABEL_84;
    }
    Process = Object;
    v4 = v46;
    v40 = Object;
  }
  v8 = v47;
  v9 = v48 & 0xFFF807FF;
  v10 = v51;
  v11 = v48 & 0x7F800;
  v12 = v48 & 0xFFF807FF;
  v43 = v48 & 0x7F800;
  v13 = v47;
  *(_QWORD *)(v3 + 88) = Process;
  *(_QWORD *)(v3 + 32) = v4;
  v14 = MiValidateAllocationType(v13, v10, v12);
  if ( v14 >= 0 )
  {
    if ( !v11 || (v14 = xHalUnmaskInterrupt(), v14 >= 0) )
    {
      if ( (v8 & 0x1000) != 0 && !v6 )
      {
        v8 |= 0x2000u;
      }
      if ( *(_QWORD *)(v5 + 24)
        && (v8 & 0x20400000) != 0x20000000
        && ((v8 & 0x20400000) != 0x20400000 || (*(_BYTE *)(v5 + 56) & 2) == 0) )
      {
        goto LABEL_83;
      }
      v16 = *(_QWORD *)(v5 + 56);
      if ( (v16 & 0xFFFFFFFFFFFFFFA0uLL) != 0 )
      {
        goto LABEL_83;
      }
      if ( (v9 & 0xF0) != 0 )
      {
        *(_DWORD *)(v3 + 60) |= 8u;
      }
      if ( (v9 & 0x40000000) != 0 )
      {
        if ( (v9 & 0xF0) == 0 )
        {
          goto LABEL_83;
        }
        v2 = 2;
        v9 &= ~0x40000000u;
        v41 = 2LL;
      }
      if ( (v16 & 0x40) != 0 )
      {
        if ( (v9 & 0xF0) == 0 )
        {
          goto LABEL_83;
        }
        v41 = v2 | 8u;
      }
      v17 = 0x10000LL;
      v18 = v8 & 0x20400000;
      if ( (v8 & 0x20400000) == 0x20000000 )
      {
        v17 = 0x200000LL;
      }
      v19 = v16 & 0x1A;
      LODWORD(v54) = v19;
      if ( (v16 & 0x1A) != 0 )
      {
        if ( ((v19 - 1) & v19) != 0 )
        {
          goto LABEL_83;
        }
        if ( (v19 & 2) != 0 )
        {
          v36 = v18 == 541065216;
        }
        else
        {
          if ( (v19 & 0x10) != 0 )
          {
            if ( !(unsigned int)MiHugePagesSupported() )
            {
              v14 = -1073741637;
              goto LABEL_84;
            }
            v17 = 0x40000000LL;
          }
          else if ( (v19 & 8) != 0 )
          {
            v17 = 0x200000LL;
          }
          v36 = v18 == 0x20000000;
        }
        if ( v36 )
        {
          goto LABEL_18;
        }
        if ( v18 != 0x400000 )
        {
          goto LABEL_83;
        }
      }
      else
      {
        if ( (v16 & 4) != 0 )
        {
          goto LABEL_83;
        }
        if ( v18 != 0x400000 )
        {
LABEL_18:
          if ( ((v8 & 0x2000) == 0 || v6) && (*(_QWORD *)v5 || *(_QWORD *)(v5 + 8) || *(_QWORD *)(v5 + 16)) )
          {
            goto LABEL_83;
          }
          if ( v44 )
          {
            v14 = MiValidateZeroBits((ULONGLONG *)va);
            if ( v14 < 0 )
            {
              goto LABEL_84;
            }
            if ( (v8 & 0x2000) != 0 && !v6 )
            {
              *(_QWORD *)(v5 + 8) = MiGetUserReservationHighestAddress((__int64)v40, v44);
            }
            v15 = v46;
            v18 = v8 & 0x20400000;
            v19 = v54;
          }
          if ( (v8 & 0x40000) != 0 )
          {
            *(_DWORD *)(v3 + 64) |= 0x8000000u;
            if ( (v8 & 0x4000) == 0 )
            {
              goto LABEL_25;
            }
          }
          else
          {
            if ( (v8 & 0x4000) == 0 )
            {
LABEL_25:
              if ( (v8 & 0x2000) == 0 )
              {
LABEL_26:
                v17 = 4096LL;
                goto LABEL_27;
              }
              if ( (v8 & 0x40000000) != 0 )
              {
                if ( ((v18 - 0x20000000) & 0xFFBFFFFF) == 0 )
                {
                  goto LABEL_83;
                }
                goto LABEL_26;
              }
LABEL_27:
              v20 = *(_QWORD *)(v5 + 16);
              if ( v20 )
              {
                if ( v20 < v17
                  || ((v20 - 1) & v20) != 0
                  || v20 >= 0x7FFFFFFF0000LL
                  || (v8 & 0x40000000) != 0 && v20 != 4096 )
                {
                  goto LABEL_83;
                }
              }
              else
              {
                *(_QWORD *)(v5 + 16) = v17;
              }
              if ( !v15
                || (v8 & 0x2000) != 0
                && ((v18 - 0x20000000) & 0xFFBFFFFF) == 0
                && (v18 != 541065216 && (v8 & 0x1000) == 0 && !v19 || ((v17 - 1) & v15) != 0) )
              {
                goto LABEL_83;
              }
              v21 = v6 + v15;
              if ( v21 - 1 < v6 || v21 - 1 > 0x7FFFFFFEFFFFLL )
              {
                goto LABEL_83;
              }
              if ( (v8 & 0x2000) == 0 )
              {
                if ( v8 != 0x80000 && v8 != 0x1000000 )
                {
                  v22 = ~(v17 - 1);
                  v6 &= v22;
                  v21 = v22 & (v17 + v21 - 1);
                  goto LABEL_37;
                }
                v35 = ~(v17 - 1);
                v6 = v35 & (v17 + v6 - 1);
                v21 &= v35;
                if ( v6 >= v21 )
                {
                  v14 = -1073741800;
                  goto LABEL_84;
                }
LABEL_37:
                v23 = v42;
                v24 = v21 - v6;
                if ( v42 )
                {
                  *(_QWORD *)v5 = v6;
                }
                v25 = *(_QWORD *)(v5 + 16);
                v26 = *(_QWORD *)v5;
                if ( ((v25 - 1) & *(_QWORD *)v5) == 0 )
                {
                  v27 = *(_QWORD *)(v5 + 8);
                  if ( v27 )
                  {
                    if ( v27 <= 0x7FFFFFFEFFFFLL && (((_WORD)v27 + 1) & 0xFFF) == 0 )
                    {
                      goto LABEL_44;
                    }
                  }
                  else
                  {
                    if ( (v8 & 0x2000) != 0 && !v23 && (v8 & 0x4000) == 0 )
                    {
                      UserReservationHighestAddress = MiGetUserReservationHighestAddress((__int64)v40, 0LL);
                      v28 = v54;
                      v27 = UserReservationHighestAddress;
                      *(_QWORD *)(v5 + 8) = UserReservationHighestAddress;
                      if ( v28 && (v28 & 2) == 0 )
                      {
                        if ( (v28 & 8) != 0 )
                        {
                          v38 = -2097152LL;
LABEL_136:
                          v27 = (v38 & v27) - 1;
                          *(_QWORD *)(v5 + 8) = v27;
                          goto LABEL_45;
                        }
                        if ( (v28 & 0x10) != 0 )
                        {
                          v38 = -1073741824LL;
                          goto LABEL_136;
                        }
                      }
LABEL_45:
                      if ( v26 < v27 && v27 - v26 + 1 >= v24 && (v8 & 0x7F) == 0 )
                      {
                        v29 = *(_DWORD *)(v5 + 32);
                        if ( v29 <= (unsigned __int16)KeNumberNodes )
                        {
                          v30 = *(_BYTE *)(v5 + 49);
                          if ( !v30 || v28 || (v8 & 0x20400000) == 0x20000000 )
                          {
                            *(_BYTE *)(v3 + 56) = v30;
                            *(_BYTE *)(v3 + 57) = v50;
                            *(_DWORD *)(v3 + 64) |= v51;
                            *(_DWORD *)(v3 + 68) = v52;
                            *(_QWORD *)(v3 + 72) = v53;
                            *(_QWORD *)(v3 + 104) = *(_QWORD *)(v5 + 40);
                            *(_QWORD *)(v3 + 112) = *(_QWORD *)(v5 + 56);
                            *(_DWORD *)(v3 + 120) = v41;
                            v31 = v55;
                            *(_DWORD *)(v3 + 52) = v29;
                            v32 = Object;
                            *(_QWORD *)(v3 + 8) = v27;
                            *v31 = v32;
                            result = 0LL;
                            *(_QWORD *)v3 = v26;
                            *(_QWORD *)(v3 + 16) = v25;
                            *(_QWORD *)(v3 + 24) = v24;
                            *(_DWORD *)(v3 + 40) = v8 & 0xFFFBBFFF;
                            *(_DWORD *)(v3 + 44) = v9;
                            *(_DWORD *)(v3 + 48) = v43;
                            return result;
                          }
                        }
                      }
                      goto LABEL_83;
                    }
                    if ( v26 + v24 >= v26 )
                    {
                      v27 = v26 + v24 - 1;
                      *(_QWORD *)(v5 + 8) = v27;
                      if ( v27 <= 0x7FFFFFFEFFFFLL )
                      {
LABEL_44:
                        v28 = v54;
                        goto LABEL_45;
                      }
                    }
                  }
                }
LABEL_83:
                v14 = -1073741811;
                goto LABEL_84;
              }
              if ( (v8 & 0x40000000) != 0 )
              {
                v37 = (((unsigned __int16)v6 | (unsigned __int16)v46) & 0xFFF) == 0;
              }
              else
              {
                if ( (v8 & 0x4000) == 0 )
                {
                  v6 &= -(__int64)v17;
                  if ( ((v18 - 0x20000000) & 0xFFBFFFFF) != 0 )
                  {
                    v21 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  }
                  else
                  {
                    v21 = v6 + v46;
                  }
                  goto LABEL_37;
                }
                v37 = ((v46 | v6) & (v17 - 1)) == 0;
              }
              if ( !v37 )
              {
                goto LABEL_83;
              }
              goto LABEL_37;
            }
            if ( *(_QWORD *)v5 || *(_QWORD *)(v5 + 8) || *(_QWORD *)(v5 + 16) )
            {
              goto LABEL_83;
            }
            *(_DWORD *)(v3 + 64) |= 0x4000000u;
          }
          if ( !v19 && v18 != 0x20000000 )
          {
            goto LABEL_26;
          }
          goto LABEL_27;
        }
      }
      if ( (v16 & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
      {
        goto LABEL_83;
      }
      goto LABEL_18;
    }
  }
LABEL_84:
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'mVmM');
  }
  return (unsigned int)v14;
}
