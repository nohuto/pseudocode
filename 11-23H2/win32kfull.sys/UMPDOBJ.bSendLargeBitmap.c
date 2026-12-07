/*
 * XREFs of ?bSendLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAH@Z
 * Callers:
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 * Callees:
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?bDeleteLargeBitmaps@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@00@Z
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?ResetHeap@UMPDOBJ@@QEAAXXZ
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ulGetMaxSize@UMPDOBJ@@QEBAKXZ
 *     ?UMPDAllocUserMem@UMPDOBJ@@QEAAPEAXK@Z
 *     __security_check_cookie
 *     Feature_4278953275__private_IsEnabledDeviceUsage
 *     memmove
 *     memset_0
 */

__int64 __fastcall UMPDOBJ::bSendLargeBitmap(UMPDOBJ *this, struct _SURFOBJ *a2, int *a3)
{
  unsigned int v3; // ebx
  ULONG cjBits; // edx
  __int64 v6; // r13
  int *v7; // r12
  char *v9; // r14
  unsigned int MaxSize; // eax
  ULONG v11; // r15d
  ULONG v12; // ecx
  char *pvBits; // r12
  unsigned int v14; // edx
  char *v15; // rax
  char *KernelPtr; // rax
  char *v17; // rax
  UMPDOBJ *v18; // rcx
  struct _SURFOBJ *v19; // rdx
  __int64 v20; // rax
  size_t v22; // [rsp+20h] [rbp-99h]
  unsigned int v23; // [rsp+30h] [rbp-89h]
  __int64 v24; // [rsp+38h] [rbp-81h] BYREF
  int *v25; // [rsp+48h] [rbp-71h]
  struct _SURFOBJ v26; // [rsp+50h] [rbp-69h] BYREF
  _DWORD v27[2]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-11h]
  __int64 v29; // [rsp+B0h] [rbp-9h]
  char *v30; // [rsp+B8h] [rbp-1h]
  char *v31; // [rsp+C0h] [rbp+7h]
  size_t Size; // [rsp+C8h] [rbp+Fh]

  v3 = 0;
  v25 = a3;
  v24 = 0LL;
  cjBits = a2->cjBits;
  LODWORD(v6) = 0;
  v28 = 0LL;
  v7 = a3;
  v30 = 0LL;
  Size = 0LL;
  v9 = (char *)UMPDOBJ::UMPDAllocUserMem(this, cjBits);
  if ( v9 )
  {
    v29 = *(_QWORD *)this;
    v27[0] = 48;
    v27[1] = 118;
    v31 = v9;
    MaxSize = UMPDOBJ::ulGetMaxSize(this);
    if ( MaxSize >= 0x38 )
    {
      v11 = a2->cjBits;
      v12 = MaxSize - 56;
      v23 = MaxSize - 56;
      if ( v11 )
      {
        pvBits = (char *)a2->pvBits;
        do
        {
          v14 = v11;
          if ( v11 > v12 )
          {
            v14 = v12;
          }
          LODWORD(Size) = v14;
          v15 = UMPDOBJ::_AllocUserMem(this, v14, 0);
          v30 = v15;
          if ( !v15 )
          {
            break;
          }
          KernelPtr = UMPDOBJ::GetKernelPtr((char **)this, v15);
          memmove(KernelPtr, pvBits, (unsigned int)Size);
          LODWORD(v22) = 8;
          if ( (unsigned int)UMPDOBJ::Thunk(this, v27, 0x30u, &v24, v22) == -1 )
          {
            break;
          }
          if ( !v24 )
          {
            break;
          }
          v6 = (unsigned int)(Size + v6);
          v11 -= Size;
          pvBits = (char *)a2->pvBits + (unsigned int)v6;
          v31 = &v9[v6];
          UMPDOBJ::ResetHeap(this);
          v12 = v23;
        }
        while ( v11 );
        v7 = v25;
      }
      if ( (unsigned int)Feature_4278953275__private_IsEnabledDeviceUsage() )
      {
        if ( !v11 )
        {
          v20 = (unsigned int)(LODWORD(a2->pvScan0) - LODWORD(a2->pvBits));
          a2->pvBits = v9;
          a2->pvScan0 = &v9[v20];
          goto LABEL_14;
        }
        memset_0(&v26, 0, sizeof(v26));
        v26.pvBits = v9;
        UMPDOBJ::ResetHeap(this);
        v19 = &v26;
      }
      else
      {
        v17 = &v9[LODWORD(a2->pvScan0) - LODWORD(a2->pvBits)];
        a2->pvBits = v9;
        a2->pvScan0 = v17;
        if ( !v11 )
        {
LABEL_14:
          *v7 = 1;
          return 1;
        }
        UMPDOBJ::ResetHeap(this);
        v19 = a2;
      }
      UMPDOBJ::bDeleteLargeBitmaps(v18, v19, 0LL, 0LL);
      return v3;
    }
  }
  return 0LL;
}
