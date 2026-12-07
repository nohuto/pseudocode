/*
 * XREFs of ?Initialize@CInteraction@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SAFE_DELETE@UIInteractionContextWrapper@@@@YAXAEAPEAUIInteractionContextWrapper@@@Z
 *     ??0CInteractionContextWrapper@@QEAA@XZ
 *     ??2CInteractionContextWrapper@@SAPEAX_K@Z
 *     ?Initialize@CInteractionProcessor@@QEAAJPEAUIInteractionContextWrapper@@000_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CInteraction::Initialize(CInteraction *this)
{
  CInteractionContextWrapper *v2; // rax
  __int64 v3; // rcx
  struct IInteractionContextWrapper *v4; // rbx
  CInteractionContextWrapper *v5; // rax
  struct IInteractionContextWrapper *v6; // rdi
  CInteractionContextWrapper *v7; // rax
  struct IInteractionContextWrapper *v8; // rsi
  CInteractionContextWrapper *v9; // rax
  CInteractionContextWrapper *v10; // rax
  signed __int32 v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  unsigned int v15; // [rsp+20h] [rbp-20h]
  CInteractionContextWrapper *v16; // [rsp+30h] [rbp-10h] BYREF
  CInteractionContextWrapper *v17; // [rsp+78h] [rbp+38h] BYREF
  CInteractionContextWrapper *v18; // [rsp+80h] [rbp+40h] BYREF
  CInteractionContextWrapper *v19; // [rsp+88h] [rbp+48h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  v16 = 0LL;
  v2 = (CInteractionContextWrapper *)CInteractionContextWrapper::operator new();
  if ( !v2 )
  {
    v17 = 0LL;
    goto LABEL_16;
  }
  v17 = CInteractionContextWrapper::CInteractionContextWrapper(v2);
  v4 = v17;
  if ( !v17 )
  {
LABEL_16:
    v15 = 104;
    goto LABEL_17;
  }
  v5 = (CInteractionContextWrapper *)CInteractionContextWrapper::operator new();
  if ( !v5 || (v18 = CInteractionContextWrapper::CInteractionContextWrapper(v5), (v6 = v18) == 0LL) )
  {
    v15 = 107;
    goto LABEL_17;
  }
  v7 = (CInteractionContextWrapper *)CInteractionContextWrapper::operator new();
  if ( !v7 || (v19 = CInteractionContextWrapper::CInteractionContextWrapper(v7), (v8 = v19) == 0LL) )
  {
    v15 = 110;
    goto LABEL_17;
  }
  v9 = (CInteractionContextWrapper *)CInteractionContextWrapper::operator new();
  if ( !v9 || (v10 = CInteractionContextWrapper::CInteractionContextWrapper(v9), (v16 = v10) == 0LL) )
  {
    v15 = 113;
LABEL_17:
    v13 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v3, 0LL, 0, 0x8007000E, v15, 0LL);
    goto LABEL_18;
  }
  v11 = CInteractionProcessor::Initialize((CInteraction *)((char *)this + 352), v4, v6, v8, v10, 0);
  v13 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0x73u, 0LL);
LABEL_18:
    SAFE_DELETE<IInteractionContextWrapper>((void **)&v17);
    SAFE_DELETE<IInteractionContextWrapper>((void **)&v18);
    SAFE_DELETE<IInteractionContextWrapper>((void **)&v19);
    SAFE_DELETE<IInteractionContextWrapper>((void **)&v16);
  }
  return v13;
}
