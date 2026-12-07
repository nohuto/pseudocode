/*
 * XREFs of SepMandatoryIntegrityCheck
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     __security_check_cookie
 *     ExpAcquireResourceSharedLite
 *     ExpFastResourceLegacyAcquireShared
 *     ExpFastResourceLegacyRelease
 *     ExpReleaseResourceForThreadLite
 *     KeBugCheckEx
 *     KeLeaveCriticalRegion
 *     memcmp
 */

__int64 __fastcall SepMandatoryIntegrityCheck(
        _DWORD *a1,
        __int64 CurrentThread,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v10; // edi
  __int16 v11; // ax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int16 *v15; // rcx
  struct _KTHREAD *v16; // rax
  ULONG_PTR v17; // r10
  __int16 v18; // cx
  __int16 v19; // ax
  unsigned __int8 v20; // cl
  struct _KTHREAD *v21; // rdx
  int v22; // eax
  unsigned __int8 v23; // dl
  __int64 v24; // rax
  __int16 **v25; // rax
  __int16 *v26; // r13
  ULONG_PTR v27; // r8
  __int16 v28; // cx
  __int16 v29; // ax
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v31; // al
  struct _KTHREAD *v32; // rcx
  unsigned __int16 *v33; // r9
  int v34; // eax
  int v35; // eax
  __int16 v36; // cx
  unsigned __int16 v37; // r12
  __int16 v38; // bp
  __int16 v39; // si
  unsigned int v40; // edx
  char v41; // dl
  char v42; // r9
  char v43; // r8
  char v44; // al
  char v45; // r9
  char v46; // r10
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  __int64 result; // rax
  char v51; // [rsp+30h] [rbp-68h]
  char v52; // [rsp+34h] [rbp-64h]
  char v53; // [rsp+38h] [rbp-60h]
  __int16 v54; // [rsp+3Ch] [rbp-5Ch]
  char v55; // [rsp+40h] [rbp-58h]
  unsigned __int16 *Buf1; // [rsp+48h] [rbp-50h]

  v6 = *(_DWORD *)(a4 + 212);
  v7 = 0;
  v53 = 0;
  v10 = 0;
  v52 = 0;
  *(_DWORD *)(a6 + 8) = v6;
  if ( (v6 & 0xFFFFFFFD) != 0 )
  {
    if ( (_BYTE)a3 )
    {
      goto LABEL_12;
    }
    v11 = *(_WORD *)(CurrentThread + 2);
    if ( (v11 & 0x10) == 0 )
    {
      goto LABEL_12;
    }
    if ( v11 >= 0 )
    {
      v13 = *(_QWORD *)(CurrentThread + 24);
    }
    else
    {
      v12 = *(unsigned int *)(CurrentThread + 12);
      if ( !(_DWORD)v12 )
      {
        goto LABEL_12;
      }
      v13 = CurrentThread + v12;
    }
    if ( v13 )
    {
      a3 = *(unsigned __int16 *)(v13 + 4);
      v14 = v13 + 8;
      CurrentThread = 0LL;
      if ( *(_WORD *)(v13 + 4) )
      {
        while ( *(_BYTE *)v14 != 17 )
        {
          CurrentThread = (unsigned int)(CurrentThread + 1);
          v14 += *(unsigned __int16 *)(v14 + 2);
          if ( (unsigned int)CurrentThread >= (unsigned int)a3 )
          {
            goto LABEL_12;
          }
        }
        if ( (*(_BYTE *)(v14 + 1) & 8) == 0 )
        {
          v22 = *(_DWORD *)(v14 + 4);
          v15 = (unsigned __int16 *)(v14 + 8);
          v55 = v22;
LABEL_13:
          Buf1 = v15;
          if ( !a5 )
          {
LABEL_36:
            v24 = *(unsigned int *)(a4 + 208);
            if ( (_DWORD)v24 == -1 || (v25 = (__int16 **)(*(_QWORD *)(a4 + 152) + 16 * v24)) == 0LL )
            {
              v26 = (__int16 *)SeUntrustedMandatorySid;
            }
            else
            {
              v26 = *v25;
            }
            if ( !a5 )
            {
LABEL_59:
              v33 = Buf1;
              v34 = *((unsigned __int8 *)Buf1 + 1);
              if ( (_BYTE)v34 )
              {
                v35 = *(_DWORD *)&Buf1[2 * (v34 - 1) + 4];
              }
              else
              {
                v35 = 0;
              }
              *(_DWORD *)(a6 + 12) = v35;
              v36 = *v26;
              v37 = *Buf1;
              v38 = HIBYTE(*v26);
              v39 = HIBYTE(*Buf1);
              v54 = *v26;
              if ( *Buf1 == *v26 )
              {
                if ( !memcmp(Buf1, v26, 4 * ((unsigned __int64)*Buf1 >> 8) + 8) )
                {
                  goto LABEL_78;
                }
                v36 = v54;
                v33 = Buf1;
              }
              if ( *(_DWORD *)(v26 + 1) || v26[3] != 4096 || *(_DWORD *)(v33 + 1) || v33[3] != 4096 )
              {
                v42 = 0;
                v7 = -1073741811;
LABEL_108:
                *(_BYTE *)(a6 + 4) = v53;
                *(_BYTE *)(a6 + 5) = v52;
                result = v7;
                *(_DWORD *)a6 = v10;
                *(_BYTE *)(a6 + 6) = v42;
                return result;
              }
              if ( v36 == v37 )
              {
                if ( !memcmp(v26, v33, 4LL * (unsigned __int8)v38 + 8) )
                {
                  goto LABEL_78;
                }
                v33 = Buf1;
              }
              if ( (_BYTE)v38 )
              {
                v40 = *(_DWORD *)&v26[2 * (unsigned __int8)v38 + 2];
              }
              else
              {
                v40 = 0;
              }
              if ( (_BYTE)v39 && v40 < *(_DWORD *)&v33[2 * (unsigned __int8)v39 + 2] )
              {
                v41 = 0;
                goto LABEL_79;
              }
LABEL_78:
              v41 = 1;
LABEL_79:
              if ( (*(_DWORD *)(a6 + 8) & 1) != 0 )
              {
                v42 = 1;
                v52 = 1;
                v10 = *a1 | ~*a1 & a1[2] | 0x120000;
                if ( v41 )
                {
                  v53 = 1;
                  v10 |= a1[3] | 0x11FFFFF;
                  v51 = 1;
                  goto LABEL_104;
                }
              }
              else
              {
                v42 = 0;
              }
              v43 = v42;
              v44 = v42;
              if ( v41 )
              {
                goto LABEL_105;
              }
              v45 = 0;
              v46 = 0;
              if ( (v55 & 2) == 0 )
              {
                v45 = v44;
              }
              v52 = v45;
              if ( (v55 & 4) == 0 )
              {
                v46 = v43;
              }
              v51 = v46;
              v53 = 0;
              if ( (v55 & 2) != 0 )
              {
                if ( v46 )
                {
                  v47 = ~*a1 & a1[2] | 0x100000;
                }
                else
                {
                  v47 = 0;
                }
                v10 &= v47 | ~(*a1 | 0x20000);
              }
              if ( (v55 & 4) != 0 )
              {
                if ( v45 )
                {
                  v48 = *a1 | 0x20000;
                }
                else
                {
                  v48 = 0;
                }
                v10 &= ~(~v48 & (a1[2] & ~*a1 | 0x100000));
              }
              if ( (v55 & 1) != 0 )
              {
                v49 = 0;
                if ( v46 )
                {
                  v49 = a1[2] & ~*a1 | 0x100000;
                }
                if ( v45 )
                {
                  v49 |= *a1 | 0x20000;
                }
                v52 = v45;
                v51 = v46;
                v10 &= ~(~v49 & (a1[1] | 0x10D0000));
              }
LABEL_104:
              v42 = v51;
LABEL_105:
              if ( _bittest64((const signed __int64 *)(a4 + 72), 0x20u) )
              {
                v10 |= 0x80000u;
              }
              goto LABEL_108;
            }
            v27 = *(_QWORD *)(a4 + 48);
            v28 = *(_WORD *)(v27 + 26);
            v29 = v28 & 0x41;
            if ( FeatureFastResource2 )
            {
              if ( v29 != 1 )
              {
                if ( (v28 & 1) == 0 )
                {
                  goto LABEL_57;
                }
                CurrentIrql = KeGetCurrentIrql();
                CurrentThread = (__int64)KeGetCurrentThread();
                if ( CurrentIrql > 2u )
                {
                  KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
                }
                if ( CurrentIrql || (*(_DWORD *)(CurrentThread + 116) & 0x400) != 0 || *(_DWORD *)(CurrentThread + 484) )
                {
                  if ( (v28 & 1) != 0 )
                  {
LABEL_49:
                    ExpFastResourceLegacyRelease(*(_QWORD **)(a4 + 48), CurrentThread, v27);
LABEL_58:
                    KeLeaveCriticalRegion();
                    goto LABEL_59;
                  }
LABEL_57:
                  ExpReleaseResourceForThreadLite(*(_QWORD *)(a4 + 48), (ULONG_PTR)KeGetCurrentThread());
                  goto LABEL_58;
                }
LABEL_117:
                KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
              }
            }
            else if ( v29 != 1 )
            {
              if ( (v28 & 1) == 0 )
              {
                goto LABEL_57;
              }
              v31 = KeGetCurrentIrql();
              v32 = KeGetCurrentThread();
              if ( v31 > 2u )
              {
                KeBugCheckEx(0x1C6u, 0LL, v31, 2uLL, 0LL);
              }
              if ( v31 || (v32->MiscFlags & 0x400) != 0 || v32->WaitBlock[3].SpareLong )
              {
                goto LABEL_49;
              }
              goto LABEL_117;
            }
            KeBugCheckEx(0x1C6u, 0xFuLL, v27, 0LL, 0LL);
          }
          v16 = KeGetCurrentThread();
          --v16->KernelApcDisable;
          v17 = *(_QWORD *)(a4 + 48);
          v18 = *(_WORD *)(v17 + 26);
          v19 = v18 & 0x41;
          if ( FeatureFastResource2 )
          {
            if ( v19 != 1 )
            {
              if ( (v18 & 1) == 0 )
              {
                goto LABEL_35;
              }
              v20 = KeGetCurrentIrql();
              v21 = KeGetCurrentThread();
              if ( v20 > 1u )
              {
                KeBugCheckEx(0x1C6u, 0LL, v20, 1uLL, 0LL);
              }
              if ( (v21->ApcState.InProgressFlags & 2) == 0 )
              {
                if ( !v20 && (v21->MiscFlags & 0x400) == 0 && !v21->WaitBlock[3].SpareLong )
                {
                  goto LABEL_117;
                }
                v18 = *(_WORD *)(v17 + 26);
                goto LABEL_33;
              }
              goto LABEL_113;
            }
          }
          else if ( v19 != 1 )
          {
            if ( (v18 & 1) == 0 )
            {
              goto LABEL_35;
            }
            v23 = KeGetCurrentIrql();
            a3 = (__int64)KeGetCurrentThread();
            if ( v23 > 1u )
            {
              KeBugCheckEx(0x1C6u, 0LL, v23, 1uLL, 0LL);
            }
            if ( (*(_BYTE *)(a3 + 192) & 2) == 0 )
            {
              if ( !v23 && (*(_DWORD *)(a3 + 116) & 0x400) == 0 && !*(_DWORD *)(a3 + 484) )
              {
                goto LABEL_117;
              }
LABEL_33:
              if ( (v18 & 1) != 0 )
              {
                ExpFastResourceLegacyAcquireShared(*(_WORD **)(a4 + 48), 1);
                goto LABEL_36;
              }
LABEL_35:
              ExpAcquireResourceSharedLite(*(_QWORD *)(a4 + 48), 1, a3, a4);
              goto LABEL_36;
            }
LABEL_113:
            KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
          }
          KeBugCheckEx(0x1C6u, 0xFuLL, v17, 0LL, 0LL);
        }
      }
    }
LABEL_12:
    v15 = (unsigned __int16 *)SepDefaultMandatorySid;
    v55 = 1;
    goto LABEL_13;
  }
  *(_DWORD *)a6 = a1[3];
  result = 0LL;
  *(_WORD *)(a6 + 4) = 257;
  *(_BYTE *)(a6 + 6) = 1;
  return result;
}
