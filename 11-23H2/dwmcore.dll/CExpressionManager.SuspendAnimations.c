/*
 * XREFs of ?SuspendAnimations@CExpressionManager@@QEAAXI_N0@Z
 * Callers:
 *     ?Channel_SuspendAnimations@CComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_SUSPENDANIMATIONS@@@Z
 *     ?FlushQueuedSuspendAnimations@CExpressionManager@@AEAAXXZ
 * Callees:
 *     ??$_Emplace@AEBI@?$_Tree@V?$_Tset_traits@IU?$less@I@std@@V?$allocator@I@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@IPEAX@std@@_N@1@AEBI@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$00@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$00@@IEAAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 *     ModuleFailFastForHRESULT
 */

void __fastcall CExpressionManager::SuspendAnimations(__int64 this, unsigned int a2, char a3, char a4)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rsi
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // r8
  unsigned int v11; // eax
  unsigned int v12; // r9d
  unsigned int v13; // ebp
  unsigned int v14; // r15d
  __int64 *v15; // r14
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // eax
  unsigned int v20; // r9d
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax
  signed __int32 v26; // eax
  __int64 v27; // rcx
  DWORD v28; // ebx
  signed __int32 v29; // eax
  DWORD v30; // ebx
  _QWORD v31[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v33; // [rsp+78h] [rbp+10h] BYREF

  v33 = a2;
  v5 = this;
  if ( !a3 )
  {
    v13 = *(_DWORD *)(this + 320);
    if ( v13 )
    {
      v14 = 0;
      v15 = (__int64 *)(this + 296);
      v16 = 0LL;
      do
      {
        v17 = *(_QWORD *)(v16 + *v15);
        v31[0] = v17;
        if ( v17 && *(_DWORD *)(v17 + 176) == a2 )
        {
          v18 = v5 + 32LL * *(unsigned int *)(v5 + 164);
          v19 = *(_DWORD *)(v18 + 192);
          v20 = v19 + 1;
          if ( v19 + 1 < v19 )
          {
            v30 = -2147024362;
            MilInstrumentationCheckHR_MaybeFailFast(this, 0LL, 0, 0x80070216, 0xB5u, 0LL);
LABEL_44:
            ModuleFailFastForHRESULT(v30, retaddr);
          }
          if ( v20 > *(_DWORD *)(v18 + 188) )
          {
            v29 = DynArrayImpl<1>::AddMultipleAndSet(v18 + 168, 8u, v18, v31);
            v30 = v29;
            if ( v29 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(this, 0LL, 0, v29, 0xC0u, 0LL);
              goto LABEL_44;
            }
          }
          else
          {
            this = v19;
            *(_QWORD *)(*(_QWORD *)(v18 + 168) + 8LL * v19) = v17;
            *(_DWORD *)(v18 + 192) = v20;
          }
          *(_QWORD *)(v16 + *v15) = 0LL;
        }
        ++v14;
        v16 += 8LL;
      }
      while ( v14 < v13 );
      v21 = 0LL;
      v22 = v13 - 1;
      if ( v13 != 1 )
      {
        do
        {
          v23 = *v15;
          while ( 1 )
          {
            v24 = *(_QWORD *)(v23 + 8 * v21);
            if ( !v24 || (unsigned int)v21 >= (unsigned int)v22 )
            {
              break;
            }
            v21 = (unsigned int)(v21 + 1);
          }
          while ( 1 )
          {
            v25 = *(_QWORD *)(v23 + 8 * v22);
            if ( v25 || (unsigned int)v21 >= (unsigned int)v22 )
            {
              break;
            }
            v22 = (unsigned int)(v22 - 1);
          }
          if ( !v24 && v25 )
          {
            *(_QWORD *)(v23 + 8 * v21) = v25;
            *(_QWORD *)(*v15 + 8 * v22) = 0LL;
          }
        }
        while ( (unsigned int)v21 < (unsigned int)v22 );
      }
      *(_DWORD *)(v5 + 320) = v22;
      DynArrayImpl<1>::ShrinkToSize((__int64)v15, 8u);
    }
    goto LABEL_7;
  }
  if ( !a4 )
  {
    v6 = *(unsigned int *)(this + 164);
    v7 = 0LL;
    if ( *(_DWORD *)(32 * (v6 + 6) + v5) )
    {
      do
      {
        v8 = *(_DWORD **)(*(_QWORD *)(32LL * (unsigned int)v6 + v5 + 168) + 8 * v7);
        v31[0] = v8;
        if ( v8
          && v8[44] == a2
          && ((*(unsigned __int8 (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v8 + 56LL))(v8, 60LL)
           || (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v31[0] + 56LL))(v31[0], 92LL)
           || (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v31[0] + 56LL))(v31[0], 112LL)) )
        {
          v10 = (_QWORD *)(v5 + 296);
          v11 = *(_DWORD *)(v5 + 320);
          v12 = v11 + 1;
          if ( v11 + 1 < v11 )
          {
            v28 = -2147024362;
            MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, 0x80070216, 0xB5u, 0LL);
LABEL_42:
            ModuleFailFastForHRESULT(v28, retaddr);
          }
          if ( v12 > *(_DWORD *)(v5 + 316) )
          {
            v26 = DynArrayImpl<1>::AddMultipleAndSet(v5 + 296, 8u, (__int64)v10, v31);
            v28 = v26;
            if ( v26 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v27, 0LL, 0, v26, 0xC0u, 0LL);
              goto LABEL_42;
            }
          }
          else
          {
            *(_QWORD *)(*v10 + 8LL * v11) = v31[0];
            *(_DWORD *)(v5 + 320) = v12;
          }
          *(_QWORD *)(*(_QWORD *)(32LL * *(unsigned int *)(v5 + 164) + v5 + 168) + 8 * v7) = 0LL;
        }
        v7 = (unsigned int)(v7 + 1);
        LODWORD(v6) = *(_DWORD *)(v5 + 164);
      }
      while ( (unsigned int)v7 < *(_DWORD *)(32 * ((unsigned int)v6 + 6LL) + v5) );
    }
LABEL_7:
    *(_BYTE *)(v5 + 448) |= 8u;
    return;
  }
  std::_Tree<std::_Tset_traits<unsigned int,std::less<unsigned int>,std::allocator<unsigned int>,0>>::_Emplace<unsigned int const &>(
    (__int64 *)(this + 400),
    (__int64)v31,
    &v33);
}
