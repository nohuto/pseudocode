/*
 * XREFs of ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801ACD54
 * Callers:
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18008F260 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@1@QEAUUserInformation@UserManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1801470E4 (--$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@-$_Default_allocator_tra.c)
 *     ??$_Get_size_of_n@$0HA@@std@@YA_K_K@Z @ 0x180164D90 (--$_Get_size_of_n@$0HA@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801AC770 (--$_Destroy_range@V-$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@Y.c)
 *     ??$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801AD0E0 (--$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUser.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::UserInformation>(
        Microsoft::Diagnostics::UserManager::UserInformation **a1,
        char *a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // r15
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  char *v12; // rax
  __int64 v13; // rcx
  Microsoft::Diagnostics::UserManager::UserInformation *v14; // rdi
  __int64 v15; // r14
  char *v16; // rdx
  __int64 v17; // r8
  char *v18; // rcx
  __int64 result; // rax
  char *v20; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::UserManager::UserInformation *v21; // [rsp+70h] [rbp+8h]

  v5 = (a2 - (char *)*a1) / 112;
  v6 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4);
  v7 = 0x249249249249249LL;
  if ( v6 == 0x249249249249249LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0x249249249249249LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<112>(v7);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = (Microsoft::Diagnostics::UserManager::UserInformation *)v12;
  v20 = v12;
  v15 = (__int64)&v12[112 * v5];
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>::construct<Microsoft::Diagnostics::UserManager::UserInformation,Microsoft::Diagnostics::UserManager::UserInformation>(
      v13,
      v15,
      a3);
    v21 = (Microsoft::Diagnostics::UserManager::UserInformation *)v15;
    v16 = (char *)a1[1];
    v17 = (__int64)v14;
    v18 = (char *)*a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::UserManager::UserInformation *>(v18, a2, v14);
      v21 = v14;
      v17 = v15 + 112;
      v16 = (char *)a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::UserManager::UserInformation *>(v18, v16, v17);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, 16 * ((a1[2] - *a1) >> 4));
    }
    *a1 = v14;
    a1[1] = (Microsoft::Diagnostics::UserManager::UserInformation *)((char *)v14 + 112 * v8);
    a1[2] = (Microsoft::Diagnostics::UserManager::UserInformation *)((char *)v14 + 112 * v7);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(
      v21,
      (Microsoft::Diagnostics::UserManager::UserInformation *)(v15 + 112));
    std::_Deallocate<16,0>(v20, 112 * v7);
    throw;
  }
  return result;
}
