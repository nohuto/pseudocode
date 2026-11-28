/*
 * XREFs of ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1805262C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x18002278C (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     InlineIsEqualGUID @ 0x18007A4C0 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearchHistorySettings@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18038CA90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITy_ea_18038CA90.c)
 *     ??$Make@VCNullSpaceContextMenu@@PEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNullSpaceContextMenu@@@12@$$QEAPEAVCProperTreeHost@@@Z @ 0x180523DE0 (--$Make@VCNullSpaceContextMenu@@PEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCNul.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::OnBeforeContextMenu(
        CProperTreeHost *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // ebx
  struct CProperTreeHost *v8; // rbp
  struct CProperTreeHost **v9; // rax
  struct CProperTreeHost *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  const GUID *v13; // rcx
  void *v14; // r8
  void *v15; // r8
  __int64 v17; // [rsp+48h] [rbp+10h] BYREF
  struct CProperTreeHost *v18; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = -2147467259;
  if ( !a2 )
  {
    v8 = (CProperTreeHost *)((char *)this - 336);
    if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)((char *)this - 336)) )
    {
      if ( *((_QWORD *)this + 19) )
        goto LABEL_11;
      v18 = v8;
      v9 = (struct CProperTreeHost **)Microsoft::WRL::Details::Make<CNullSpaceContextMenu,CProperTreeHost *>(&v17, &v18);
      v10 = 0LL;
      if ( &v18 != v9 )
      {
        v10 = *v9;
        *v9 = 0LL;
      }
      v11 = *((_QWORD *)this + 19);
      *((_QWORD *)this + 19) = v10;
      if ( v11 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistorySettings>::Release(
          v11,
          (volatile int *)v10);
      v12 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistorySettings>::Release(
          v12,
          (volatile int *)v10);
      }
      v7 = *((_QWORD *)this + 19) == 0LL ? 0x8007000E : 0;
      if ( *((_QWORD *)this + 19) )
      {
LABEL_11:
        *a4 = 0LL;
        if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *a4 = v14;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 8LL))(v14);
          return 0;
        }
        else if ( InlineIsEqualGUID(v13, &GUID_000214e4_0000_0000_c000_000000000046) )
        {
          *a4 = v15;
          v7 = 0;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 8LL))(v15);
        }
        else
        {
          return (unsigned int)-2147467262;
        }
      }
    }
  }
  return v7;
}
