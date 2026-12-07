/*
 * XREFs of SepRmGlobalSaclSetWrkr
 * Callers:
 *     SepRmCommandServerThread
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memmove
 *     SepRmFetchGlobalSacl
 *     SepRmGlobalSaclFind
 */

void __fastcall SepRmGlobalSaclSetWrkr(__int64 a1, __int64 a2)
{
  SIZE_T v2; // rsi
  const void *v3; // r12
  char v5; // r15
  int GlobalSacl; // edi
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v8; // rbx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  _QWORD *Pool2; // rbx
  PVOID v13; // rax
  UNICODE_STRING v14; // [rsp+20h] [rbp-18h] BYREF
  ULONG v15; // [rsp+80h] [rbp+48h] BYREF
  PVOID P; // [rsp+88h] [rbp+50h] BYREF
  PVOID v17; // [rsp+90h] [rbp+58h] BYREF
  __int64 *v18; // [rsp+98h] [rbp+60h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 44);
  v3 = (const void *)(a1 + 46);
  v17 = 0LL;
  *(_DWORD *)(&v14.MaximumLength + 1) = 0;
  v14.MaximumLength = v2;
  v14.Length = v2;
  v14.Buffer = (wchar_t *)(a1 + 46);
  v18 = 0LL;
  v5 = 0;
  v15 = 0;
  P = 0LL;
  GlobalSacl = SepRmFetchGlobalSacl((STRSAFE_PCNZWCH *)&v14, &v15, &P);
  if ( GlobalSacl >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v5 = 1;
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&SepRmGlobalSaclLock, 1u);
    GlobalSacl = SepRmGlobalSaclFind((__int64 **)&v17, &v18, &v14, 0);
    if ( GlobalSacl < 0 )
    {
      if ( !v15 )
      {
        goto LABEL_2;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'lcSG');
      if ( Pool2 )
      {
        v13 = ExAllocatePool2(POOL_FLAG_PAGED, v2, 'lcSG');
        Pool2[2] = v13;
        if ( v13 )
        {
          *((_WORD *)Pool2 + 5) = v2;
          *((_WORD *)Pool2 + 4) = v2;
          memmove(v13, v3, v2);
          Pool2[3] = P;
          *Pool2 = SepRmGlobalSaclHead;
          P = 0LL;
          SepRmGlobalSaclHead = (__int64)Pool2;
          goto LABEL_2;
        }
        ExFreePoolWithTag(Pool2, 0);
      }
      GlobalSacl = -1073741801;
      goto LABEL_2;
    }
    v8 = v17;
    if ( v15 )
    {
      v9 = (void *)*((_QWORD *)v17 + 3);
      if ( v9 )
      {
        ExFreePoolWithTag(v9, 0);
      }
      v8[3] = P;
      goto LABEL_11;
    }
    if ( v18 )
    {
      *v18 = *(_QWORD *)v17;
    }
    else
    {
      SepRmGlobalSaclHead = *(_QWORD *)v17;
    }
    v10 = (void *)v8[2];
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
      v8[2] = 0LL;
    }
    v11 = (void *)v8[3];
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
      v8[3] = 0LL;
    }
    ExFreePoolWithTag(v8, 0);
  }
LABEL_2:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v5 )
  {
LABEL_11:
    ExReleaseResourceLite(&SepRmGlobalSaclLock);
    KeLeaveCriticalRegion();
  }
  *(_DWORD *)(a2 + 40) = GlobalSacl;
}
