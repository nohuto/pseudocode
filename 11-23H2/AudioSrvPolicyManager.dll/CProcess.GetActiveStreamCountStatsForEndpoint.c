/*
 * XREFs of ?GetActiveStreamCountStatsForEndpoint@CProcess@@IEAAJPEBGHPEAPEAI@Z
 * Callers:
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?Add@?$CSimpleMap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAIV?$CSimpleMapEqualHelper@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAI@ATL@@@ATL@@QEAAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBQEAI@Z
 *     ?GetValueAt@?$CSimpleMap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAIV?$CSimpleMapEqualHelper@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAI@ATL@@@ATL@@QEBAAEAPEAIH@Z
 *     __security_check_cookie
 *     memmove_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProcess::GetActiveStreamCountStatsForEndpoint(
        CProcess *this,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned int **a4)
{
  __int64 v6; // r12
  char *v7; // r12
  unsigned __int64 v8; // rdx
  __int64 v9; // rbx
  int v10; // ebx
  __int64 v11; // r10
  __int64 v12; // r11
  unsigned __int64 v13; // r14
  void *v14; // r15
  char *v15; // r9
  char *v16; // rax
  __int64 v17; // rcx
  signed __int64 v18; // r9
  unsigned __int16 v19; // dx
  void *v20; // rdi
  void *v21; // rax
  __int64 v23; // r8
  bool v24; // bl
  void *v25; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v26[2]; // [rsp+28h] [rbp-60h] BYREF
  unsigned __int64 v27; // [rsp+38h] [rbp-50h]
  unsigned __int64 v28; // [rsp+40h] [rbp-48h]

  v6 = 280LL;
  if ( !(_DWORD)a3 )
  {
    v6 = 256LL;
  }
  v7 = (char *)this + v6;
  v26[0] = 0LL;
  v27 = 0LL;
  v28 = 7LL;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( a2[v8] );
  if ( v8 > 7 )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v26,
      v8,
      a3,
      a2);
  }
  else
  {
    v27 = v8;
    v9 = 2 * v8;
    memmove_0(v26, a2, 2 * v8);
    *(_WORD *)((char *)v26 + v9) = 0;
  }
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = v28;
  v14 = (void *)v26[0];
  while ( v11 < *((int *)v7 + 4) )
  {
    v15 = (char *)(v12 + *(_QWORD *)v7);
    v16 = (char *)v26;
    if ( v28 >= 8 )
    {
      v16 = (char *)v26[0];
    }
    v17 = *((_QWORD *)v15 + 2);
    if ( *((_QWORD *)v15 + 3) >= 8uLL )
    {
      v15 = *(char **)v15;
    }
    if ( v17 == v27 )
    {
      if ( !v17 )
      {
LABEL_22:
        if ( v10 != -1 )
        {
          v20 = *(void **)ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::GetValueAt(
                            (__int64)v7,
                            v10);
          v13 = v28;
          v14 = (void *)v26[0];
          goto LABEL_25;
        }
        break;
      }
      v18 = v15 - v16;
      while ( 1 )
      {
        v19 = *(_WORD *)&v16[v18];
        if ( v19 < *(_WORD *)v16 || v19 > *(_WORD *)v16 )
        {
          break;
        }
        if ( v17 == 1 )
        {
          goto LABEL_22;
        }
        --v17;
        v16 += 2;
      }
    }
    ++v10;
    ++v11;
    v12 += 32LL;
  }
  v20 = 0LL;
LABEL_25:
  if ( v13 >= 8 )
  {
    std::_Deallocate<16,0>(v14, 2 * v13 + 2);
  }
  if ( !v20 )
  {
    v21 = operator new(0x60uLL);
    v20 = v21;
    v25 = v21;
    if ( !v21 )
    {
      operator delete(0LL);
      return 2147942414LL;
    }
    memset_0(v21, 0, 0x60uLL);
    std::wstring::wstring(v26, a2, v23);
    v24 = (unsigned int)ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::Add(
                          (__int64)v7,
                          (__int64)v26,
                          &v25) == 0;
    std::wstring::~wstring((__int64)v26);
    if ( v24 )
    {
      operator delete(v20);
      return 2147942414LL;
    }
    operator delete(0LL);
  }
  *a4 = (unsigned int *)v20;
  return 0LL;
}
