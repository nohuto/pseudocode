/*
 * XREFs of ??1CBitBucketEnum@@AEAA@XZ @ 0x18038AA88
 * Callers:
 *     ?Release@CBitBucketEnum@@UEAAKXZ @ 0x18038D560 (-Release@CBitBucketEnum@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800998D0 (-Release@CBitBucket@@UEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$RecycleBinEnumeration@KKAEAH_N@FileExplorerTelemetry@@SAX$$QEAK0AEAH$$QEA_N@Z @ 0x18038A5B4 (--$RecycleBinEnumeration@KKAEAH_N@FileExplorerTelemetry@@SAX$$QEAK0AEAH$$QEA_N@Z.c)
 */

void __fastcall CBitBucketEnum::~CBitBucketEnum(CBitBucketEnum *this)
{
  int *v2; // rsi
  int *v3; // rax
  int v4; // ecx
  int v5; // ebx
  struct _DPA *v6; // rcx
  struct _DPA *v7; // rcx
  bool v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)this = &CBitBucketEnum::`vftable';
  v2 = (int *)((char *)this + 32);
  if ( *((int *)this + 8) > 0 )
  {
    v3 = (int *)*((_QWORD *)this + 3);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    v8 = *v2 < v4;
    v5 = *((_DWORD *)this + 12);
    v9 = GetTickCount() - v5;
    v10 = *((_DWORD *)this + 13) - v5;
    FileExplorerTelemetry::RecycleBinEnumeration<unsigned long,unsigned long,int &,bool>(&v10, &v9, v2, &v8);
  }
  v6 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMID_CHILD>, 0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
  *v2 = 0;
  CBitBucket::Release(*((CBitBucket **)this + 2));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
  v7 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v7 )
  {
    DPA_DestroyCallback(
      v7,
      (PFNDAENUMCALLBACK)CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 3) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
}
