/*
 * XREFs of ??4?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803C91D8
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803C9480 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_Uninit_copy@PEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803C8D40 (--$_Uninit_copy@PEAV-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV.c)
 *     ?_Buy@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAA_N_K@Z @ 0x1803CBE2C (-_Buy@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$alloc.c)
 *     ?clear@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1803CC2E8 (-clear@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::operator=(
        __int64 a1,
        __int64 **a2)
{
  __int64 *v4; // rsi
  __int64 *v5; // r15
  unsigned __int64 v7; // rdx
  __int64 *v8; // r12
  __int64 *v9; // rbx
  unsigned __int64 v10; // rcx
  __int64 v11; // r12
  __int64 v12; // rcx
  __int64 *v13; // rsi
  __int64 v14; // rcx
  __int64 *v15; // r12
  __int64 v16; // r15
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = a1;
  if ( (__int64 **)a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::clear();
    }
    else
    {
      v7 = v5 - v4;
      v8 = *(__int64 **)(a1 + 8);
      v9 = *(__int64 **)a1;
      v10 = ((__int64)v8 - *(_QWORD *)a1) >> 3;
      if ( v7 > v10 )
      {
        if ( v7 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v9) >> 3 )
        {
          if ( v9 )
          {
            while ( v9 != v8 )
            {
              v18 = *v9;
              if ( *v9 )
              {
                *v9 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
              ++v9;
            }
            operator delete(*(void **)a1);
          }
          if ( (unsigned __int8)std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Buy(
                                  a1,
                                  a2[1] - *a2) )
          {
            try
            {
              *(_QWORD *)(a1 + 8) = std::_Uninit_copy<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
                                      *a2,
                                      a2[1],
                                      *(__int64 **)a1);
            }
            catch ( ... )
            {
              std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Tidy(v19);
              throw;
            }
          }
        }
        else
        {
          v15 = &v4[v10];
          while ( v4 != v15 )
          {
            v16 = *v4;
            if ( *v9 != *v4 )
            {
              v19 = *v4;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
              v17 = *v9;
              *v9 = v16;
              if ( v17 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
            ++v9;
            ++v4;
          }
          *(_QWORD *)(a1 + 8) = std::_Uninit_copy<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
                                  v15,
                                  a2[1],
                                  *(__int64 **)(a1 + 8));
        }
      }
      else
      {
        do
        {
          v11 = *v4;
          if ( *v9 != *v4 )
          {
            v19 = *v4;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
            v12 = *v9;
            *v9 = v11;
            if ( v12 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          ++v9;
          ++v4;
        }
        while ( v4 != v5 );
        v13 = *(__int64 **)(a1 + 8);
        while ( v9 != v13 )
        {
          v14 = *v9;
          if ( *v9 )
          {
            *v9 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          ++v9;
        }
        *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 8 * (a2[1] - *a2);
      }
    }
  }
  return a1;
}
