/*
 * XREFs of ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x180064820
 * Callers:
 *     _lambda_81941c0b7bd3064adb656d9ba898d5e2_::operator() @ 0x18011FCE4 (_lambda_81941c0b7bd3064adb656d9ba898d5e2_--operator().c)
 * Callees:
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180061ED8 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x1804AB090 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CListViewHost::GetItemPosition(CListViewHost *this, unsigned int a2, struct tagPOINT *a3)
{
  int Item; // ebx
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // r13d
  unsigned int *v15; // rax
  unsigned int v16; // r12d
  unsigned int v17; // r14d
  unsigned int v18; // r15d
  CViewGroup **ItemPtr; // [rsp+38h] [rbp-48h]
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  struct IItem *v22; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v24[2]; // [rsp+58h] [rbp-28h] BYREF
  int v25; // [rsp+68h] [rbp-18h]

  v22 = 0LL;
  Item = -2147467259;
  v7 = *((_QWORD *)this + 113);
  if ( v7 )
  {
    v8 = 0;
    v21 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v21);
    v10 = v21;
    if ( v9 >= 0 && v21 )
    {
      v23 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD *, GUID *, __int64 *))(*(_QWORD *)v21 + 56LL))(
             v21,
             v24,
             &GUID_6bc63938_8254_4965_9680_565933185060,
             &v23) < 0 )
        goto LABEL_5;
      if ( v25 )
        goto LABEL_27;
      v12 = v24[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( v24[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v12 = v24[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( v12 )
LABEL_27:
        v8 = 1;
      else
LABEL_5:
        v8 = 0;
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      v10 = v21;
    }
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v8 )
    {
      v13 = *((_QWORD *)this + 136);
      if ( v13 )
      {
        Item = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v13 + 32LL))(
                 v13,
                 a2,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 &v22);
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
        v17 = 0;
        while ( !v22 )
        {
          if ( v17 >= v16 )
          {
            Item = -2147467259;
            break;
          }
          ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 20), v17);
          v18 = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5)) + v14;
          if ( a2 < v18 )
            Item = CViewGroup::GetItem(*ItemPtr, a2 - v14, &v22);
          v14 = v18;
          ++v17;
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
               &v22);
    }
  }
  if ( Item < 0 )
    goto LABEL_22;
  v21 = 0LL;
  Item = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 113))(
           *((_QWORD *)this + 113),
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v21);
  if ( Item >= 0 )
    Item = (*(__int64 (__fastcall **)(__int64, struct IItem *, struct tagPOINT *))(*(_QWORD *)v21 + 48LL))(v21, v22, a3);
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( Item < 0 )
LABEL_22:
    *a3 = 0LL;
  if ( v22 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v22 + 16LL))(v22);
  return (unsigned int)Item;
}
