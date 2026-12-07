/*
 * XREFs of ?RemoveLight@CVisual@@QEAAJPEAVCCompositionLight@@W4LightBehavior@@@Z
 * Callers:
 *     ?RemoveAllTargets@CCompositionLight@@AEAAJW4LightBehavior@@@Z
 * Callees:
 *     ?GetCount@CPtrArrayBase@@IEBA_KXZ
 *     ?InsertAt@CPtrArrayBase@@IEAAJ_K0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Remove@CPtrArrayBase@@IEAA_N_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memmove_0
 */

__int64 __fastcall CVisual::RemoveLight(unsigned __int64 *a1, __int64 a2, int a3)
{
  unsigned __int32 v3; // ebp
  char v4; // r14
  _QWORD *j; // rcx
  _QWORD *i; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  unsigned __int64 Count; // rax
  CPtrArrayBase *v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx

  v3 = 0;
  v4 = 0;
  if ( a3 )
  {
    for ( i = (_QWORD *)a1[38]; i != (_QWORD *)a1[39]; i += 2 )
    {
      if ( *i == a2 )
      {
        v10 = (_QWORD *)a1[35];
        v11 = (_QWORD *)a1[36];
        while ( v10 != v11 )
        {
          if ( *v10 == a2 )
          {
            Count = CPtrArrayBase::GetCount((CPtrArrayBase *)(a2 + 24));
            v14 = CPtrArrayBase::InsertAt(v13, (unsigned __int64)a1, Count);
            v3 = v14;
            if ( v14 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x4A8u, 0LL);
              return v3;
            }
            v4 = 1;
            break;
          }
          v10 += 2;
        }
        memmove_0(i, i + 2, a1[39] - (_QWORD)(i + 2));
        a1[39] -= 16LL;
LABEL_6:
        if ( v4 )
        {
          (*(void (__fastcall **)(unsigned __int64 *, __int64))(*a1 + 72))(a1, 5LL);
          (*(void (__fastcall **)(unsigned __int64 *, __int64))(*a1 + 72))(a1, 1LL);
        }
        return v3;
      }
    }
  }
  else
  {
    for ( j = (_QWORD *)a1[35]; j != (_QWORD *)a1[36]; j += 2 )
    {
      if ( *j == a2 )
      {
        memmove_0(j, j + 2, a1[36] - (_QWORD)(j + 2));
        a1[36] -= 16LL;
        v4 = CPtrArrayBase::Remove((CPtrArrayBase *)(a2 + 24), a1);
        goto LABEL_6;
      }
    }
  }
  return v3;
}
