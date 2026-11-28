/*
 * XREFs of ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x1800A64F0
 * Callers:
 *     _lambda_b50d477578c15dc35dde6900ecedaffb_::operator() @ 0x18012AC30 (_lambda_b50d477578c15dc35dde6900ecedaffb_--operator().c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800A8300 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18055FC8C (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CListViewHost::GetItemPosition(CListViewHost *this, unsigned int a2, struct tagPOINT *a3)
{
  unsigned int v6; // r14d
  int Item; // ebx
  __int64 v8; // rcx
  BOOL v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v13; // rcx
  unsigned int v14; // r13d
  unsigned int *v15; // rax
  unsigned int v16; // r15d
  unsigned int v17; // r12d
  CViewGroup **ItemPtr; // [rsp+30h] [rbp-78h]
  __int64 v19; // [rsp+38h] [rbp-70h] BYREF
  struct IItem *v20; // [rsp+40h] [rbp-68h] BYREF
  __int64 v21; // [rsp+48h] [rbp-60h] BYREF
  GUID rguid1; // [rsp+50h] [rbp-58h] BYREF
  int v23; // [rsp+60h] [rbp-48h]

  v6 = 0;
  v20 = 0LL;
  Item = -2147467259;
  v8 = *((_QWORD *)this + 113);
  if ( v8 )
  {
    v9 = 0;
    v19 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
            v8,
            &GUID_6bc63938_8254_4965_9680_565933185060,
            &v19);
    v11 = v19;
    if ( v10 >= 0 && v19 )
    {
      v21 = 0LL;
      v9 = (*(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v19 + 56LL))(
             v19,
             &rguid1,
             &GUID_6bc63938_8254_4965_9680_565933185060,
             &v21) >= 0
        && (v23 || !IsEqualGUID(&rguid1, &PKEY_Null.fmtid));
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      v11 = v19;
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v9 )
    {
      v13 = *((_QWORD *)this + 136);
      if ( v13 )
      {
        Item = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v13 + 32LL))(
                 v13,
                 a2,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 &v20);
      }
      else
      {
        Item = 0;
        v14 = 0;
        v15 = (unsigned int *)*((_QWORD *)this + 20);
        if ( v15 )
          v16 = *v15;
        else
          v16 = 0;
        while ( !v20 )
        {
          if ( v6 >= v16 )
          {
            Item = -2147467259;
            break;
          }
          ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 20), v6);
          v17 = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5)) + v14;
          if ( a2 < v17 )
            Item = CViewGroup::GetItem(*ItemPtr, a2 - v14, &v20);
          v14 = v17;
          ++v6;
          if ( Item < 0 )
            goto LABEL_22;
        }
      }
    }
    else
    {
      Item = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 113)
                                                                                        + 56LL))(
               *((_QWORD *)this + 113),
               *((unsigned int *)this + 224),
               a2,
               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               &v20);
    }
  }
  if ( Item < 0 )
    goto LABEL_22;
  v19 = 0LL;
  Item = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 113))(
           *((_QWORD *)this + 113),
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v19);
  if ( Item >= 0 )
    Item = (*(__int64 (__fastcall **)(__int64, struct IItem *, struct tagPOINT *))(*(_QWORD *)v19 + 48LL))(v19, v20, a3);
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  if ( Item < 0 )
LABEL_22:
    *a3 = 0LL;
  if ( v20 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v20 + 16LL))(v20);
  return (unsigned int)Item;
}
