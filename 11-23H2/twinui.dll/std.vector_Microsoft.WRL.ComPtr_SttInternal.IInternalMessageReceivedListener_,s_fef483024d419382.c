/*
 * XREFs of ??4?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z
 * Callees:
 *     ??$_Uninit_copy@PEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ?_Buy@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAA_N_K@Z
 *     ?clear@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::operator=(
        HSTRING_HEADER *a1,
        __int64 **a2)
{
  __int64 *v4; // rsi
  __int64 *v5; // r15
  unsigned __int64 v7; // rdx
  char *v8; // r12
  char *Reserved1; // rbx
  unsigned __int64 v10; // rcx
  __int64 v11; // r12
  __int64 v12; // rcx
  char *v13; // rsi
  __int64 v14; // rcx
  __int64 *v15; // r12
  HSTRING_HEADER *v16; // r15
  __int64 v17; // rcx
  __int64 v18; // rcx
  HSTRING_HEADER *v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = a1;
  if ( a1 != (HSTRING_HEADER *)a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::clear((__int64 **)a1);
    }
    else
    {
      v7 = v5 - v4;
      v8 = *(char **)&a1->Reserved.Reserved2[8];
      Reserved1 = (char *)a1->Reserved.Reserved1;
      v10 = (v8 - (char *)a1->Reserved.Reserved1) >> 3;
      if ( v7 > v10 )
      {
        if ( v7 > (__int64)(*(_QWORD *)&a1->Reserved.Reserved2[16] - (_QWORD)Reserved1) >> 3 )
        {
          if ( Reserved1 )
          {
            while ( Reserved1 != v8 )
            {
              v18 = *(_QWORD *)Reserved1;
              if ( *(_QWORD *)Reserved1 )
              {
                *(_QWORD *)Reserved1 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
              Reserved1 += 8;
            }
            operator delete((__int64)a1->Reserved.Reserved1);
          }
          if ( std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Buy(a1, a2[1] - *a2) )
          {
            try
            {
              *(_QWORD *)&a1->Reserved.Reserved2[8] = std::_Uninit_copy<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
                                                        *a2,
                                                        a2[1],
                                                        (__int64 *)a1->Reserved.Reserved1);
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
            v16 = (HSTRING_HEADER *)*v4;
            if ( *(_QWORD *)Reserved1 != *v4 )
            {
              v19 = (HSTRING_HEADER *)*v4;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
              v17 = *(_QWORD *)Reserved1;
              *(_QWORD *)Reserved1 = v16;
              if ( v17 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
              }
            }
            Reserved1 += 8;
            ++v4;
          }
          *(_QWORD *)&a1->Reserved.Reserved2[8] = std::_Uninit_copy<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
                                                    v15,
                                                    a2[1],
                                                    *(__int64 **)&a1->Reserved.Reserved2[8]);
        }
      }
      else
      {
        do
        {
          v11 = *v4;
          if ( *(_QWORD *)Reserved1 != *v4 )
          {
            v19 = (HSTRING_HEADER *)*v4;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
            v12 = *(_QWORD *)Reserved1;
            *(_QWORD *)Reserved1 = v11;
            if ( v12 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
          }
          Reserved1 += 8;
          ++v4;
        }
        while ( v4 != v5 );
        v13 = *(char **)&a1->Reserved.Reserved2[8];
        while ( Reserved1 != v13 )
        {
          v14 = *(_QWORD *)Reserved1;
          if ( *(_QWORD *)Reserved1 )
          {
            *(_QWORD *)Reserved1 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          Reserved1 += 8;
        }
        *(_QWORD *)&a1->Reserved.Reserved2[8] = (char *)a1->Reserved.Reserved1 + 8 * (a2[1] - *a2);
      }
    }
  }
  return (__int64)a1;
}
