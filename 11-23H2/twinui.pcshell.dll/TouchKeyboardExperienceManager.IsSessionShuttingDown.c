/*
 * XREFs of ?IsSessionShuttingDown@TouchKeyboardExperienceManager@@SA_NXZ
 * Callers:
 *     ?CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ
 *     _lambda_4efd027938208ec783bf057b80dc7741_::operator()
 *     _lambda_825306615c33696f43f5a813d6c29089_::operator()
 *     _lambda_ca8ece6d0ba6e230db3589fff51d060c_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4065fbdabcb0238c7b9491b60aa07d8e___::Run
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ea84869255a99aa3914583e116944a22___::Run
 * Callees:
 *     <none>
 */

char TouchKeyboardExperienceManager::IsSessionShuttingDown(void)
{
  char v0; // bl
  SC_HANDLE v1; // rax

  v0 = 0;
  if ( GetSystemMetrics(0x2000) )
  {
    return 1;
  }
  v1 = OpenSCManagerW(0LL, 0LL, 1u);
  if ( !v1 )
  {
    return GetLastError() == 1115;
  }
  CloseServiceHandle(v1);
  return v0;
}
