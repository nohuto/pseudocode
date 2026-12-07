/*
 * XREFs of ?EmitUpdateCommands@CParticleEmitterVisualMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetAngularDragCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetBrushCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetClearCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetDragCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetEdgeThicknessCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetEmitFromCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetEmitterAnimationCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetEmitterGeometryCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetEmitterLifetimeCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetEmitterTimeCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetEmitterViewBoxCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetForceCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMaxBurstRateInSecondsCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMaxParticleInstancesCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMaxParticlesPerBurstCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMinBurstRateInSecondsCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMinParticlesPerBurstCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetParticleBehaviorsCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetParticleGeneratorCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetRandomSeedCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSortModeCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetTerminalVelocityCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetTimestepCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetTorqueCommand@CParticleEmitterVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CVisualMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?Marshal@CResourceMarshalerArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IPEAKKW4MILCMD@@2@Z
 */

char __fastcall DirectComposition::CParticleEmitterVisualMarshaler::EmitUpdateCommands(
        DirectComposition::CParticleEmitterVisualMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CVisualMarshaler::EmitUpdateCommands(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetEmitterAnimationCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetEmitterTimeCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetTimestepCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetEmitterLifetimeCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetRandomSeedCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetBrushCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetEmitterGeometryCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetEmitFromCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetEdgeThicknessCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetEmitterViewBoxCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetMinBurstRateInSecondsCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetMaxBurstRateInSecondsCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetMinParticlesPerBurstCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetMaxParticlesPerBurstCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetMaxParticleInstancesCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetDragCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetAngularDragCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetTorqueCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetForceCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetSortModeCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetTerminalVelocityCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetParticleGeneratorCommand(this, a2)
    && DirectComposition::CParticleEmitterVisualMarshaler::EmitSetParticleBehaviorsCommand(this, a2)
    && DirectComposition::CResourceMarshalerArrayBase::Marshal(
         (_QWORD *)this + 65,
         a2,
         *((_DWORD *)this + 8),
         (_DWORD *)this + 137,
         0x1000000,
         588,
         589) )
  {
    return DirectComposition::CParticleEmitterVisualMarshaler::EmitSetClearCommand(this, a2) != 0;
  }
  return v4;
}
