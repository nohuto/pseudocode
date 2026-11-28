/*
 * XREFs of ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z @ 0x1800635EC
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800632D0 (-ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWN.c)
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z @ 0x1800ED010 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z.c)
 * Callees:
 *     CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___ @ 0x18006368C (CPlaybackManager--ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___.c)
 */

__int64 __fastcall CPlaybackManager::ComputeAggregateApplicationState(
        CPlaybackManager *this,
        __int64 a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6)
{
  int *v6; // rsi
  int *v7; // r14
  __int64 result; // rax
  _QWORD v11[4]; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+70h] [rbp+30h] BYREF
  int v13; // [rsp+78h] [rbp+38h] BYREF

  v6 = a5;
  v7 = a6;
  *a3 = 0;
  *a4 = 0;
  *v6 = 0;
  *v7 = 0;
  LODWORD(a5) = 0;
  LODWORD(a6) = 0;
  v12 = 0;
  v13 = 0;
  v11[0] = &a5;
  v11[1] = &a6;
  v11[2] = &v12;
  v11[3] = &v13;
  result = CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___(this, a2, v11);
  if ( (int)result >= 0 )
  {
    *a3 = (int)a5;
    *a4 = (int)a6;
    *v6 = v12;
    *v7 = v13;
  }
  return result;
}
