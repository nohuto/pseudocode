/*
 * XREFs of ?UpdateStreamCountAndProcessCategory@CProcess@@IEAAXPEBGKHHPEAHPEAW4_APPLICATION_CATEGORY@@@Z
 * Callers:
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?Add@?$CSimpleMap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAIV?$CSimpleMapEqualHelper@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAI@ATL@@@ATL@@QEAAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBQEAI@Z
 *     ?EnsureBamExemption@CProcess@@IEAAXXZ
 *     ?GetActiveRenderStreamCount@CProcess@@QEAAIK@Z
 *     ?GetValueAt@?$CSimpleMap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAIV?$CSimpleMapEqualHelper@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAI@ATL@@@ATL@@QEBAAEAPEAIH@Z
 *     ?ScheduleDeferredBamExemptionRelease@CProcess@@IEAAXXZ
 *     __security_check_cookie
 *     memmove_0
 *     memset_0
 *     WPP_SF_dSS
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProcess::UpdateStreamCountAndProcessCategory(
        CProcess *this,
        unsigned __int16 *Src,
        __int64 a3,
        int a4,
        int a5,
        int *a6,
        enum _APPLICATION_CATEGORY *a7)
{
  int v9; // ecx
  unsigned __int64 v10; // rdx
  __int64 v11; // r13
  char *v12; // r13
  __int64 v13; // rbx
  int v14; // ebx
  __int64 v15; // r10
  __int64 v16; // r11
  unsigned __int64 v17; // r15
  void *v18; // r12
  char *v19; // r9
  char *v20; // rax
  __int64 v21; // r8
  signed __int64 v22; // r9
  unsigned __int16 v23; // cx
  void *v24; // rdi
  void *v25; // rax
  __int64 v26; // r8
  bool v27; // bl
  int v28; // eax
  __int64 v29; // rax
  int v30; // [rsp+30h] [rbp-A8h]
  int v31; // [rsp+34h] [rbp-A4h]
  unsigned int v32; // [rsp+38h] [rbp-A0h]
  void *v34; // [rsp+40h] [rbp-98h] BYREF
  enum _APPLICATION_CATEGORY *v35; // [rsp+48h] [rbp-90h]
  int *v36; // [rsp+50h] [rbp-88h]
  _QWORD v37[2]; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int64 v38; // [rsp+68h] [rbp-70h]
  unsigned __int64 v39; // [rsp+70h] [rbp-68h]
  _QWORD v40[4]; // [rsp+78h] [rbp-60h] BYREF

  v32 = a3;
  v36 = a6;
  v35 = a7;
  v31 = *((_DWORD *)this + 78);
  v9 = 1;
  v10 = -1LL;
  if ( !a4 )
  {
    v9 = -1;
  }
  v30 = v9;
  v11 = 280LL;
  if ( !a5 )
  {
    v11 = 256LL;
  }
  v12 = (char *)this + v11;
  v37[0] = 0LL;
  v38 = 0LL;
  v39 = 7LL;
  do
  {
    ++v10;
  }
  while ( Src[v10] );
  if ( v10 > 7 )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v37,
      v10,
      a3,
      Src);
  }
  else
  {
    v38 = v10;
    v13 = 2 * v10;
    memmove_0(v37, Src, 2 * v10);
    *(_WORD *)((char *)v37 + v13) = 0;
  }
  v14 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = v39;
  v18 = (void *)v37[0];
  while ( v15 < *((int *)v12 + 4) )
  {
    v19 = (char *)(v16 + *(_QWORD *)v12);
    v20 = (char *)v37;
    if ( v39 >= 8 )
    {
      v20 = (char *)v37[0];
    }
    v21 = *((_QWORD *)v19 + 2);
    if ( *((_QWORD *)v19 + 3) >= 8uLL )
    {
      v19 = *(char **)v19;
    }
    if ( v21 == v38 )
    {
      if ( !v21 )
      {
LABEL_24:
        if ( v14 != -1 )
        {
          v24 = *(void **)ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::GetValueAt(
                            (__int64)v12,
                            v14);
          v17 = v39;
          v18 = (void *)v37[0];
          goto LABEL_27;
        }
        break;
      }
      v22 = v19 - v20;
      while ( 1 )
      {
        v23 = *(_WORD *)&v20[v22];
        if ( v23 < *(_WORD *)v20 || v23 > *(_WORD *)v20 )
        {
          break;
        }
        if ( v21 == 1 )
        {
          goto LABEL_24;
        }
        --v21;
        v20 += 2;
      }
    }
    ++v14;
    ++v15;
    v16 += 32LL;
  }
  v24 = 0LL;
LABEL_27:
  if ( v17 >= 8 )
  {
    std::_Deallocate<16,0>(v18, 2 * v17 + 2);
  }
  v38 = 0LL;
  v39 = 7LL;
  LOWORD(v37[0]) = 0;
  if ( !v24 )
  {
    v25 = operator new(0x60uLL);
    v24 = v25;
    v34 = v25;
    if ( !v25 )
    {
      operator delete(0LL);
      goto LABEL_52;
    }
    memset_0(v25, 0, 0x60uLL);
    std::wstring::wstring(v40, Src, v26);
    v27 = (unsigned int)ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::Add(
                          (__int64)v12,
                          (__int64)v40,
                          &v34) == 0;
    std::wstring::~wstring((__int64)v40);
    if ( v27 )
    {
      operator delete(v24);
      goto LABEL_52;
    }
    operator delete(0LL);
  }
  *((_DWORD *)v24 + v32) += v30;
  if ( a5 )
  {
    *((_DWORD *)this + 77) += v30;
  }
  else
  {
    *((_DWORD *)this + 76) += v30;
    if ( (unsigned int)CProcess::GetActiveRenderStreamCount(this, 3u)
      || (unsigned int)CProcess::GetActiveRenderStreamCount(this, 8u) )
    {
      *((_DWORD *)this + 78) = 0;
    }
    else if ( (unsigned int)CProcess::GetActiveRenderStreamCount(this, 2u) )
    {
      *((_DWORD *)this + 78) = 1;
    }
    else if ( (unsigned int)CProcess::GetActiveRenderStreamCount(this, 0xBu)
           || (unsigned int)CProcess::GetActiveRenderStreamCount(this, 0xAu)
           || (unsigned int)CProcess::GetActiveRenderStreamCount(this, 1u) )
    {
      *((_DWORD *)this + 78) = 2;
    }
    else
    {
      *((_DWORD *)this + 78) = ((unsigned int)CProcess::GetActiveRenderStreamCount(this, 7u) == 0) + 3;
    }
  }
  v28 = *((_DWORD *)this + 77) + *((_DWORD *)this + 76);
  if ( a4 )
  {
    if ( v28 == 1 )
    {
      CProcess::EnsureBamExemption(this);
    }
  }
  else if ( !v28 )
  {
    CProcess::ScheduleDeferredBamExemptionRelease(this);
  }
LABEL_52:
  if ( v35 )
  {
    *(_DWORD *)v35 = v31;
  }
  if ( v36 )
  {
    *v36 = v31 != *((_DWORD *)this + 78);
  }
  v29 = *((int *)this + 78);
  if ( v31 != (_DWORD)v29
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_dSS(
      WPP_GLOBAL_Control->Logger,
      v31,
      (__int64)off_18004F628,
      *((_DWORD *)this + 40),
      off_18004F628[v31],
      off_18004F628[v29]);
  }
}
