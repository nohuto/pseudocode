/*
 * XREFs of _lambda_05398b4549421d065ab404e0dbeea144_::operator()
 * Callers:
 *     ?OnSceneFrameTick@CSceneMesh@@EEAAJPEAUISpectreRenderer@@_K@Z
 * Callees:
 *     ?GetPixelFormatSize@@YAEW4DXGI_FORMAT@@@Z
 *     ?GetSharedSectionData@CSharedSectionWrapper@@QEBA?AV?$span@E$0?0@gsl@@XZ
 */

unsigned __int64 __fastcall lambda_05398b4549421d065ab404e0dbeea144_::operator()(__int64 a1, __int64 a2, int a3)
{
  unsigned __int8 PixelFormatSize; // al
  _QWORD *v5; // r9
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  CSharedSectionWrapper::GetSharedSectionData(a2, (gsl::details *)v7);
  PixelFormatSize = GetPixelFormatSize(a3);
  return *v5 / ((unsigned __int64)PixelFormatSize >> 3);
}
