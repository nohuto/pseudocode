/*
 * XREFs of ??_ECWorkerWindowSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801ACA50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CWorkerWindowSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1801AC9B8 (--1CWorkerWindowSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void **__fastcall SystemSettings::DataModel::CWorkerWindowSingleton::`vector deleting destructor'(void **this, char a2)
{
  SystemSettings::DataModel::CWorkerWindowSingleton::~CWorkerWindowSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
