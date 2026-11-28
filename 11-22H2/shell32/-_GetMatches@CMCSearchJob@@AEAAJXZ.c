/*
 * XREFs of ?_GetMatches@CMCSearchJob@@AEAAJXZ @ 0x18059EB70
 * Callers:
 *     ?v_DoWork@CMCSearchJob@@UEAAXXZ @ 0x18059F750 (-v_DoWork@CMCSearchJob@@UEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x18059D098 (-CanContinue@CMCJob@@IEAAHXZ.c)
 *     ?Search@?$CDSA_Base@UCMCIndex@@@@QEBAHPEBUCMCIndex@@HP6AH00_J@Z1I@Z @ 0x18059DC18 (-Search@-$CDSA_Base@UCMCIndex@@@@QEBAHPEBUCMCIndex@@HP6AH00_J@Z1I@Z.c)
 *     ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ @ 0x18059F010 (-_RemoveDuplicates@CMCSearchJob@@AEAAJXZ.c)
 */

__int64 __fastcall CMCSearchJob::_GetMatches(CMCSearchJob *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  HDSA *v6; // rcx
  int v7; // ebp
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  int v11; // r14d
  unsigned int v12; // ebx
  HDSA v13; // rax
  __int64 *ItemPtr; // rax
  struct _DSA *v15; // rcx
  int CanContinue; // eax
  unsigned int v17; // ecx
  _QWORD v19[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 pitem; // [rsp+40h] [rbp-38h] BYREF
  int v21; // [rsp+48h] [rbp-30h]
  int v22; // [rsp+4Ch] [rbp-2Ch]

  v4 = *((_QWORD *)this + 6);
  v19[0] = 0LL;
  v6 = (HDSA *)(*((_QWORD *)this + 9) + 8LL);
  v19[1] = v4;
  v7 = CDSA_Base<CMCIndex>::Search(v6, (const struct CMCIndex *)v19, a3, a4, -1LL);
  v10 = CDSA_Base<CMCIndex>::Search((HDSA *)(*((_QWORD *)this + 9) + 8LL), (const struct CMCIndex *)v19, v8, v9, 1LL);
  v11 = v10;
  v12 = -2147418113;
  if ( v7 != -1 && v10 != -1 )
  {
    v12 = -2147024882;
    v13 = DSA_Create(16, v10 - v7);
    *((_QWORD *)this + 7) = v13;
    if ( v13 )
    {
      while ( (unsigned int)CMCJob::CanContinue(this) && v7 < v11 )
      {
        ItemPtr = (__int64 *)DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 9) + 8LL), v7);
        v22 = 0;
        v21 = 0;
        v15 = (struct _DSA *)*((_QWORD *)this + 7);
        pitem = *ItemPtr;
        if ( DSA_InsertItem(v15, 0x7FFFFFFF, &pitem) == -1 )
          goto LABEL_9;
        ++v7;
      }
      v12 = CMCSearchJob::_RemoveDuplicates(this);
    }
  }
LABEL_9:
  CanContinue = CMCJob::CanContinue(this);
  v17 = -2147467260;
  if ( CanContinue )
    return v12;
  return v17;
}
