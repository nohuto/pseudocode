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
        char a3,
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
  struct _KTHREAD *v24; // r8
  __int64 v25; // rax
  __int16 **v26; // rax
  __int16 *v27; // r13
  ULONG_PTR v28; // r8
  __int16 v29; // cx
  __int16 v30; // ax
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v32; // al
  struct _KTHREAD *v33; // rcx
  unsigned __int16 *v34; // r9
  int v35; // eax
  int v36; // eax
  __int16 v37; // cx
  unsigned __int16 v38; // r12
  __int16 v39; // bp
  __int16 v40; // si
  unsigned int v41; // edx
  char v42; // dl
  char v43; // r9
  char v44; // r8
  char v45; // al
  char v46; // r9
  char v47; // r10
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  __int64 result; // rax
  char v52; // [rsp+30h] [rbp-68h]
  char v53; // [rsp+34h] [rbp-64h]
  char v54; // [rsp+38h] [rbp-60h]
  __int16 v55; // [rsp+3Ch] [rbp-5Ch]
  char v56; // [rsp+40h] [rbp-58h]
  unsigned __int16 *Buf1; // [rsp+48h] [rbp-50h]

  v6 = *(_DWORD *)(a4 + 212);
  v7 = 0;
  v54 = 0;
  v10 = 0;
  v53 = 0;
  *(_DWORD *)(a6 + 8) = v6;
  if ( (v6 & 0xFFFFFFFD) != 0 )
  {
    if ( a3 )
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
      v14 = v13 + 8;
      CurrentThread = 0LL;
      if ( *(_WORD *)(v13 + 4) )
      {
        while ( *(_BYTE *)v14 != 17 )
        {
          CurrentThread = (unsigned int)(CurrentThread + 1);
          v14 += *(unsigned __int16 *)(v14 + 2);
          if ( (unsigned int)CurrentThread >= *(unsigned __int16 *)(v13 + 4) )
          {
            goto LABEL_12;
          }
        }
        if ( (*(_BYTE *)(v14 + 1) & 8) == 0 )
        {
          v22 = *(_DWORD *)(v14 + 4);
          v15 = (unsigned __int16 *)(v14 + 8);
          v56 = v22;
LABEL_13:
          Buf1 = v15;
          if ( !a5 )
          {
LABEL_36:
            v25 = *(unsigned int *)(a4 + 208);
            if ( (_DWORD)v25 == -1 || (v26 = (__int16 **)(*(_QWORD *)(a4 + 152) + 16 * v25)) == 0LL )
            {
              v27 = (__int16 *)SeUntrustedMandatorySid;
            }
            else
            {
              v27 = *v26;
            }
            if ( !a5 )
            {
LABEL_59:
              v34 = Buf1;
              v35 = *((unsigned __int8 *)Buf1 + 1);
              if ( (_BYTE)v35 )
              {
                v36 = *(_DWORD *)&Buf1[2 * (v35 - 1) + 4];
              }
              else
              {
                v36 = 0;
              }
              *(_DWORD *)(a6 + 12) = v36;
              v37 = *v27;
              v38 = *Buf1;
              v39 = HIBYTE(*v27);
              v40 = HIBYTE(*Buf1);
              v55 = *v27;
              if ( *Buf1 == *v27 )
              {
                if ( !memcmp(Buf1, v27, 4 * ((unsigned __int64)*Buf1 >> 8) + 8) )
                {
                  goto LABEL_78;
                }
                v37 = v55;
                v34 = Buf1;
              }
              if ( *(_DWORD *)(v27 + 1) || v27[3] != 4096 || *(_DWORD *)(v34 + 1) || v34[3] != 4096 )
              {
                v43 = 0;
                v7 = -1073741811;
LABEL_108:
                *(_BYTE *)(a6 + 4) = v54;
                *(_BYTE *)(a6 + 5) = v53;
                result = v7;
                *(_DWORD *)a6 = v10;
                *(_BYTE *)(a6 + 6) = v43;
                return result;
              }
              if ( v37 == v38 )
              {
                if ( !memcmp(v27, v34, 4LL * (unsigned __int8)v39 + 8) )
                {
                  goto LABEL_78;
                }
                v34 = Buf1;
              }
              if ( (_BYTE)v39 )
              {
                v41 = *(_DWORD *)&v27[2 * (unsigned __int8)v39 + 2];
              }
              else
              {
                v41 = 0;
              }
              if ( (_BYTE)v40 && v41 < *(_DWORD *)&v34[2 * (unsigned __int8)v40 + 2] )
              {
                v42 = 0;
                goto LABEL_79;
              }
LABEL_78:
              v42 = 1;
LABEL_79:
              if ( (*(_DWORD *)(a6 + 8) & 1) != 0 )
              {
                v43 = 1;
                v53 = 1;
                v10 = *a1 | ~*a1 & a1[2] | 0x120000;
                if ( v42 )
                {
                  v54 = 1;
                  v10 |= a1[3] | 0x11FFFFF;
                  v52 = 1;
                  goto LABEL_104;
                }
              }
              else
              {
                v43 = 0;
              }
              v44 = v43;
              v45 = v43;
              if ( v42 )
              {
                goto LABEL_105;
              }
              v46 = 0;
              v47 = 0;
              if ( (v56 & 2) == 0 )
              {
                v46 = v45;
              }
              v53 = v46;
              if ( (v56 & 4) == 0 )
              {
                v47 = v44;
              }
              v52 = v47;
              v54 = 0;
              if ( (v56 & 2) != 0 )
              {
                if ( v47 )
                {
                  v48 = ~*a1 & a1[2] | 0x100000;
                }
                else
                {
                  v48 = 0;
                }
                v10 &= v48 | ~(*a1 | 0x20000);
              }
              if ( (v56 & 4) != 0 )
              {
                if ( v46 )
                {
                  v49 = *a1 | 0x20000;
                }
                else
                {
                  v49 = 0;
                }
                v10 &= ~(~v49 & (a1[2] & ~*a1 | 0x100000));
              }
              if ( (v56 & 1) != 0 )
              {
                v50 = 0;
                if ( v47 )
                {
                  v50 = a1[2] & ~*a1 | 0x100000;
                }
                if ( v46 )
                {
                  v50 |= *a1 | 0x20000;
                }
                v53 = v46;
                v52 = v47;
                v10 &= ~(~v50 & (a1[1] | 0x10D0000));
              }
LABEL_104:
              v43 = v52;
LABEL_105:
              if ( _bittest64((const signed __int64 *)(a4 + 72), 0x20u) )
              {
                v10 |= 0x80000u;
              }
              goto LABEL_108;
            }
            v28 = *(_QWORD *)(a4 + 48);
            v29 = *(_WORD *)(v28 + 26);
            v30 = v29 & 0x41;
            if ( FeatureFastResource2 )
            {
              if ( v30 != 1 )
              {
                if ( (v29 & 1) == 0 )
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
                  if ( (v29 & 1) != 0 )
                  {
LABEL_49:
                    ExpFastResourceLegacyRelease(*(_QWORD **)(a4 + 48), CurrentThread, v28);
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
            else if ( v30 != 1 )
            {
              if ( (v29 & 1) == 0 )
              {
                goto LABEL_57;
              }
              v32 = KeGetCurrentIrql();
              v33 = KeGetCurrentThread();
              if ( v32 > 2u )
              {
                KeBugCheckEx(0x1C6u, 0LL, v32, 2uLL, 0LL);
              }
              if ( v32 || (v33->MiscFlags & 0x400) != 0 || v33->WaitBlock[3].SpareLong )
              {
                goto LABEL_49;
              }
              goto LABEL_117;
            }
            KeBugCheckEx(0x1C6u, 0xFuLL, v28, 0LL, 0LL);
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
            v24 = KeGetCurrentThread();
            if ( v23 > 1u )
            {
              KeBugCheckEx(0x1C6u, 0LL, v23, 1uLL, 0LL);
            }
            if ( (v24->ApcState.InProgressFlags & 2) == 0 )
            {
              if ( !v23 && (v24->MiscFlags & 0x400) == 0 && !v24->WaitBlock[3].SpareLong )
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
              ExpAcquireResourceSharedLite(*(PERESOURCE *)(a4 + 48), 1);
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
    v56 = 1;
    goto LABEL_13;
  }
  *(_DWORD *)a6 = a1[3];
  result = 0LL;
  *(_WORD *)(a6 + 4) = 257;
  *(_BYTE *)(a6 + 6) = 1;
  return result;
}
