/*
 * XREFs of ?accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z @ 0x180679320
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x180678464 (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x18067860C (-_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z.c)
 */

int __fastcall CAccessible::accNavigate(LONG *this, __int64 a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
{
  struct tagVARIANT *v4; // rdi
  int v5; // esi
  CAccessible *v6; // rbx
  __int128 v7; // xmm0
  IRecordInfo *v8; // xmm1_8
  __int64 *v10; // rcx
  __int64 v11; // rax
  IRecordInfo *pRecInfo; // xmm1_8
  struct tagVARIANT v13; // [rsp+30h] [rbp-40h] BYREF
  struct tagVARIANT v14; // [rsp+50h] [rbp-20h] BYREF

  v4 = a4;
  v5 = a2;
  v6 = (CAccessible *)this;
  switch ( ((unsigned int)this[32] >> 1) & 7 )
  {
    case 1u:
      v10 = (__int64 *)*((_QWORD *)this + 5);
      if ( v10 )
      {
        v11 = *v10;
        pRecInfo = a3->pRecInfo;
        *(_OWORD *)&v14.vt = *(_OWORD *)&a3->vt;
        v14.pRecInfo = pRecInfo;
        return (*(__int64 (__fastcall **)(__int64 *, __int64, struct tagVARIANT *))(v11 + 184))(v10, a2, &v14);
      }
      break;
    case 2u:
      v7 = *(_OWORD *)&a3->vt;
      v8 = a3->pRecInfo;
      goto LABEL_6;
    case 4u:
      CAccessible::_GetVariantFromChildIndex((CAccessible *)this, 0LL, this[28], &v13);
      v7 = *(_OWORD *)&v13.vt;
      a4 = v4;
      LODWORD(a2) = v5;
      v8 = v13.pRecInfo;
      this = (LONG *)v6;
LABEL_6:
      v14.pRecInfo = v8;
      *(_OWORD *)&v14.vt = v7;
      return CAccessible::_Navigate((CAccessible *)this, a2, &v14, a4);
  }
  return -2147352573;
}
