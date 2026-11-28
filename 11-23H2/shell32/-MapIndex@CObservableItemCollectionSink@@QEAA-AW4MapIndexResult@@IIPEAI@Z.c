/*
 * XREFs of ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x1804DB7E8
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1804DA090 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18026E858 (WPP_SF_d_ea_18026E858.c)
 *     ??0CollectionChangeArgs@@QEAA@AEBU0@@Z @ 0x1804D7990 (--0CollectionChangeArgs@@QEAA@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItemCollectionSink::MapIndex(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4)
{
  RTL_SRWLOCK *v7; // rsi
  PVOID Ptr; // r12
  char v9; // di
  unsigned __int64 v10; // rbp
  __int64 v11; // r14
  int v12; // edi
  char v14[4]; // [rsp+20h] [rbp-68h] BYREF
  int v15; // [rsp+24h] [rbp-64h]
  unsigned int v16; // [rsp+28h] [rbp-60h]
  int v17; // [rsp+2Ch] [rbp-5Ch]
  __int64 v18; // [rsp+30h] [rbp-58h] BYREF
  __int64 v19; // [rsp+38h] [rbp-50h] BYREF

  v7 = a1 + 12;
  AcquireSRWLockShared(a1 + 12);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids, a2);
  Ptr = a1[9].Ptr;
  v9 = 1;
  v10 = 0LL;
  v11 = 0LL;
  while ( v10 < (unsigned __int64)Ptr )
  {
    CollectionChangeArgs::CollectionChangeArgs(
      (CollectionChangeArgs *)v14,
      (const struct CollectionChangeArgs *)((char *)a1[8].Ptr + v11));
    if ( v15 != 1 )
    {
      if ( v15 == 2 )
      {
        if ( v16 <= a2 )
          a2 += v17;
        goto LABEL_16;
      }
      if ( v15 == 3 )
      {
        if ( v16 > a2 )
          goto LABEL_16;
        if ( v17 + v16 - 1 < a2 )
        {
          a2 -= v17;
          goto LABEL_16;
        }
LABEL_10:
        v9 = 0;
        goto LABEL_16;
      }
      if ( v15 != 4 )
        goto LABEL_10;
    }
LABEL_16:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    ++v10;
    v11 += 32LL;
    if ( !v9 )
      break;
  }
  v12 = -(v9 != 0);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids, a2);
  *a4 = a2;
  if ( v7 )
    ReleaseSRWLockShared(v7);
  return (unsigned int)(v12 + 2);
}
